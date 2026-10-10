#include <iostream>
using namespace std;

int main() {
    int rows = 5, cols = 5;

    int store_r = 0, store_c = 0;

    // Dynamic 2D array allocation
    int **arr = new int*[rows];
    for (int i = 0; i < rows; i++) {
        arr[i] = new int[cols];
    }

    // Input and find the position of '1'
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
            if (arr[i][j] == 1) {
                store_r = i;
                store_c = j;
            }
        }
    }

    // Your manual logic without abs()
    int steps_r = 0, steps_c = 0;

    if (store_r > 2) {
        steps_r = store_r - 2;
    } else if (store_r < 2) {
        steps_r = 2 - store_r;
    }

    if (store_c > 2) {
        steps_c = store_c - 2;
    } else if (store_c < 2) {
        steps_c = 2 - store_c;
    }

    cout << steps_r + steps_c << endl;

    // Free memory
    for (int i = 0; i < rows; i++) {
        delete[] arr[i];
    }
    delete[] arr;

    return 0;
}
