#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    int arr[m];
    for (int i = 0; i < m; i++) {
        cin >> arr[i];
    }

    // ---- Sort arr manually (Bubble Sort) ----
    for (int i = 0; i < m - 1; i++) {
        for (int j = i + 1; j < m; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    int minDiff = 10000; // large initial value

    // Check all possible groups of n consecutive puzzles
    for (int i = 0; i <= m - n; i++) {
        int diff = arr[i + n - 1] - arr[i]; // max - min in this group
        if (diff < minDiff) {
            minDiff = diff;
        }
    }

    cout << minDiff << endl;
}
