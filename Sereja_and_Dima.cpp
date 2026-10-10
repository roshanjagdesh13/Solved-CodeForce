#include<iostream>
using namespace std;

int main () {
    int n;
    cin >> n;
    int *arr = new int[n]; // dynamically allocate to avoid VLA issues
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int sereja = 0, dima = 0;
    int l = 0, r = n - 1;
    int turn = 0; // 0 = Sereja, 1 = Dima

    while (l <= r) {
        if (arr[l] > arr[r]) {
            if (turn % 2 == 0) {
                sereja += arr[l];
            } else {
                dima += arr[l];
            }
            l++;
        } else {
            if (turn % 2 == 0) {
                sereja += arr[r];
            } else {
                dima += arr[r];
            }
            r--;
        }
        turn++;
    }

    cout << sereja << " " << dima << endl;

    delete[] arr; // free memory
    return 0;
}
