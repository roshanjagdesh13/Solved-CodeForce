#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        int* a = new int[n]; // dynamic array

        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        int hikes = 0;
        int i = 0;

        while (i <= n - k) {
            bool canHike = true;

            // Check k days from i
            for (int j = 0; j < k; ++j) {
                if (a[i + j] == 1) {
                    canHike = false;
                    break;
                }
            }

            if (canHike) {
                hikes++;
                i += k + 1; // skip hike days and rest day
            } else {
                i++; // move to next starting day
            }
        }

        cout << hikes << endl;
        delete[] a; // free memory
    }

    return 0;
}
