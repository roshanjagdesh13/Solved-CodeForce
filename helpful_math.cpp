#include <algorithm>
#include <iostream>
#include <string>

int main() {
    std::string expression;
    if (!(std::cin >> expression)) return 0;

    std::string digits;
    for (char character : expression) {
        if (character != '+') digits += character;
    }
    std::sort(digits.begin(), digits.end());
    for (std::size_t index = 0; index < digits.size(); ++index) {
        if (index > 0) std::cout << '+';
        std::cout << digits[index];
    }
    std::cout << '\n';
}
