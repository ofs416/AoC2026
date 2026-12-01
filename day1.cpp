#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <stack>
#include <algorithm>


int main() {
    std::ifstream file("ids.csv");
    if (!file.is_open()) {
        std::cerr << "Error: Could not open file.\n";
        return 1;
    }

    std::vector<int> numbers;
    int value;

    // Reads each integer, automatically skipping newlines and whitespace
    while (file >> value) {
        numbers.push_back(value);
    }


    std::map<int, int> counts;

    for (int n : numbers) {
        if (counts.count(n)) {
            counts.at(n) += 1;
        }
        else
            counts.insert( {n, 1} );
    }


    std::vector<std::pair<int, int>> id_count(counts.begin(), counts.end());


    std::sort(id_count.begin(), id_count.end(), [](const auto& a, const auto& b) {
        return a.second < b.second;
    });



    int mul = 1;
    int iters = 0;
    for (auto it = id_count.begin(); iters < 3; ++it, ++iters) {   // id_count.rbegin() For largest
        std::cout << (*it).first << "\n";
        mul *= (*it).first;
    }
    std::cout << "ANSWER: " << mul << "\n";

    return 0;
}
