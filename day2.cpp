#include <string>
#include <iostream>
#include <map>

int main() {

    std::string prog = "rvvvvvv";

    std::map<char, int> position = {{'r',0}, {'o',1}, {'y',2}, {'g',3}, {'b',4}, {'v',5}};

    int distance = 0;
    for (auto num = 0; num < prog.size()-1;  ++num) {

        int diff = position[prog[num+1]] - position[prog[num]];
        std::cout << diff << "\n";

        if (diff <= 0) {distance += (6 + diff);}
        else {distance += diff;}
        std::cout << position[prog[num]] << position[prog[num+1]] <<" : " << distance << "\n";
    }

    std::cout << distance << "\n";

    return 0;
}
