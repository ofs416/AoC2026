#include <iostream>
#include <fstream>
#include <vector>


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

    // Verify by printing the values
    for (int n : numbers) {
        std::cout << n << '\n';
    }

    return 0;
}
