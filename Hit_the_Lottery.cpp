#include <iostream>

int main() {
    int amount;
    if (!(std::cin >> amount)) return 0;

    int count = 0;
    const int denominations[] = {100, 20, 10, 5, 1};
    for (int note : denominations) {
        count += amount / note;
        amount %= note;
    }
    std::cout << count << '\n';
}
