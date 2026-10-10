#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    string target = "codeforces";
    string arr[t]; // works in GCC, but vector<string> is safer

    for (int j = 0; j < t; j++) {
        char input;
        cin >> input;

        bool found = false; // reset for each input

        for (int i = 0; i < target.length(); i++) {
            if (target[i] == input) {
                found = true;
                break; // no need to check further
            }
        }

        if (found) {
            arr[j] = "yes";
        } else {
            arr[j] = "no";
        }
    }

    for (int i = 0; i < t; i++) {
        cout << arr[i] << endl;
    }

    return 0;
}
