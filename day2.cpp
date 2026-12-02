#include <string>
#include <iostream>
#include <map>
#include <algorithm>

int main() {

    std::string prog = "rvrvbvg";

    std::map<char, int> position = {{'r',0}, {'o',1}, {'y',2}, {'g',3}, {'b',4}, {'v',5}};

    std::string new_prog;

    for (auto chr : "rvbgyo") {
        new_prog.append(std::count(prog.begin(), prog.end(), chr),  chr);
    }
    std::cout << new_prog << "\n";

    int distance = 0;
    for (auto num = 0; num < new_prog.size()-1;  ++num) {

        int diff = position[new_prog[num+1]] - position[new_prog[num]];

        if (diff <= 0) {distance += (6 + diff);}
        else {distance += diff;}
    }

    std::cout << distance << "\n";

    return 0;
}
