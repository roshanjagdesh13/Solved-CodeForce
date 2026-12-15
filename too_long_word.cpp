#include <iostream>
#include <string>

int main() {
    int count;
    if (!(std::cin >> count)) return 0;

    for (int index = 0; index < count; ++index) {
        std::string word;
        if (!(std::cin >> word)) return 0;

        if (word.size() > 10) {
            std::cout << word.front() << word.size() - 2 << word.back() << '\n';
        } else {
            std::cout << word << '\n';
        }
    }
}
