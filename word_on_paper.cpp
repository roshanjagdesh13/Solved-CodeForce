#include <iostream>
#include <string>

int main() {
    int testCases;
    if (!(std::cin >> testCases)) return 0;

    for (int testCase = 0; testCase < testCases; ++testCase) {
        std::string word;
        for (int row = 0; row < 8; ++row) {
            std::string line;
            if (!(std::cin >> line)) return 0;
            for (char cell : line) {
                if (cell != '.') word += cell;
            }
        }

        std::cout << word << '\n';
    }
}
