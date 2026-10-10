#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    string output[10000]; // using fixed size for simplicity
    int a = 0;

    while (n--) {
        int t;
        cin >> t;
        int arr[100]; // fixed size array

        for (int i = 0; i < t; i++) {
            cin >> arr[i];
        }

        int first = arr[0];

        // sort manually
        for (int i = 0; i < t - 1; i++) {
            for (int j = i + 1; j < t; j++) {
                if (arr[i] > arr[j]) {
                    int temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }
            }
        }

        if (t % 2 != 0) {
            int index = (t / 2); // middle element
            if (first == arr[index]) {
                output[a] = "yes";
            } else {
                output[a] = "no";
            }
        } else {
            int ind = t / 2;
            int sum = (arr[ind - 1] + arr[ind]) / 2;
            if (first == sum) {
                output[a] = "yes";
            } else {
                output[a] = "no";
            }
        }
        a++;
    }

    // print results
    for (int i = 0; i < a; i++) {
        cout << output[i] << endl;
    }

    return 0;
}
