#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using CharPositions = std::unordered_map<char, std::vector<int>>;

bool hasOverlap(const CharPositions& m) {
    std::unordered_map<int, char> owner;

    for (const auto& [key, values] : m) {
        for (int v : values) {
            auto [it, inserted] = owner.try_emplace(v, key);
            if (!inserted && it->second != key) {
                return true;
            }
        }
    }
    return false;
}

CharPositions mapmod(const CharPositions& c2poss, int trialSize) {
    CharPositions c2possTrial;
    for (const auto& [c, positions] : c2poss) {
        for (int p : positions) {
            c2possTrial[c].push_back(p % trialSize);
        }
    }
    return c2possTrial;
}

int monoSize(const std::string& polymer) {
    CharPositions char2poss;
    for (int pos = 0; pos < static_cast<int>(polymer.size()); ++pos) {
        if (polymer[pos] != '?') {
            char2poss[polymer[pos]].push_back(pos);
        }
    }

    // A fully illegible barcode (only '?') still needs one instruction.
    if (char2poss.empty()) return 1;

    int mono_size = char2poss.size();
    while (hasOverlap(mapmod(char2poss, mono_size))) {
        mono_size += 1;
    }
    return mono_size;
}

int main(int argc, char* argv[]) {
    const char* path = argc > 1 ? argv[1] : "day4.txt";
    std::ifstream in(path);
    if (!in) {
        std::cerr << "Could not open " << path << "\n";
        return 1;
    }


//     long long total = 0;
//     std::string line;
//     while (std::getline(in, line)) {
//         if (!line.empty() && line.back() == '\r') line.pop_back();  // Windows line endings
//         if (line.empty()) continue;
//         total += monoSize(line);
//     }
//
//     std::cout << total << "\n";


    std::string polymer;
    std::string t_line;
    while (std::getline(in, t_line)) {
        if (!t_line.empty() && t_line.back() == '\r') t_line.pop_back();
        polymer += t_line;   // append instead of solving each line
    }
    std::cout << monoSize(polymer) << "\n";

    return 0;
}
