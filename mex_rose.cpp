#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int testCases;
    if (!(std::cin >> testCases)) return 0;

    for (int testCase = 0; testCase < testCases; ++testCase) {
        int length, target;
        std::cin >> length >> target;
        std::vector<int> counts(length + 1, 0);
        for (int index = 0; index < length; ++index) {
            int value;
            std::cin >> value;
            ++counts[value];
        }

        int missing = 0;
        for (int value = 0; value < target; ++value) {
            if (counts[value] == 0) ++missing;
        }

        // Replacing an occurrence of the target can also fill a missing value.
        std::cout << std::max(missing, counts[target]) << '\n';
    }
}
