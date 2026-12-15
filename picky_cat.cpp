#include <cstdlib>
#include <iostream>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int testCases;
    if (!(std::cin >> testCases)) return 0;

    for (int testCase = 0; testCase < testCases; ++testCase) {
        int length, first;
        std::cin >> length >> first;

        int smaller = 0;
        for (int index = 1; index < length; ++index) {
            int value;
            std::cin >> value;
            if (std::abs(value) < std::abs(first)) ++smaller;
        }

        // Smaller magnitudes stay below +|first| and above -|first|.
        // Larger magnitudes can be placed on either side by changing their sign.
        std::cout << (smaller <= length / 2 ? "YES" : "NO") << '\n';
    }
}
