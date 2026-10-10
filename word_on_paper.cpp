#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n; // number of boards

    string array[100]; // store up to 100 results
    int z = 0;

    while (n--) {
        string c_string = ""; // reset for each board

        for (int i = 0; i < 8; i++) {
            for (int j = 0; j < 8; j++) {
                char ch;
                cin >> ch;
                if (ch >= 'a' && ch <= 'z') {
                    c_string += ch;
                }
            }
        }

        array[z++] = c_string; // store word after reading the board
    }

    // Output results
    for (int i = 0; i < z; i++) {
        cout << array[i] << endl;
    }
}
