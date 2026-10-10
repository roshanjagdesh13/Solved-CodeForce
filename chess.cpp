#include <iostream>
using namespace std;

int main() {
    int n; // size to be counted
    string s;
    cin >> n >> s;

    int aCount = 0, dCount = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == 'A')
            aCount++;
        else if (s[i] == 'D')
            dCount++;
    }

    if (aCount > dCount)
        cout << "Anton" << endl;
    else if (dCount > aCount)
        cout << "Danik" << endl;
    else
        cout << "Friendship" << endl;

}
