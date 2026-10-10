#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    int size = t;
    int arr[size]; // safer, fixed-size array

    for (int i = 0; i < size; i++) {
        int a, b, c;
        cin >> a >> b >> c;

        if ((a < b && c > b) || (b > c && b < a)) {
            arr[i] = b;
        }
        else if ((b < a && c > a) || (b > a && c < a)) {
            arr[i] = a;
        }
        else {
            arr[i] = c;
        }
    }

    for (int j = 0; j < size; j++) {
        cout << arr[j] << endl;
    }
}
