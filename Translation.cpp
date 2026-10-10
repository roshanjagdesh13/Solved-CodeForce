#include <iostream>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    int len_s = 0, len_t = 0;

    // calculate lengths without using .length()
    while (s[len_s] != '\0') len_s++;
    while (t[len_t] != '\0') len_t++;

    // If lengths are not same, immediately wrong
    if (len_s != len_t) {
        cout << "NO" << endl;
        return 0;
    }

    // Compare s with reverse of t
    int i = 0, j = len_t - 1;
    while (i < len_s) {
        if (s[i] != t[j]) {
            cout << "NO" << endl;
            return 0;
        }
        i++;
        j--;
    }

    // If all characters matched
    cout << "YES" << endl;
    return 0;
}
