#include<iostream>
using namespace std;

int main() {
    string input;
    cin >> input;
    string result = ""; // store decoded number as string

    for (int i = 0; i < input.length();) {
        if (input[i] == '-' && input[i + 1] == '.') {
            result += '1';
            i += 2;
        }
        else if (input[i] == '-' && input[i + 1] == '-') {
            result += '2';
            i += 2;
        }
        else {
            result += '0';
            i += 1;
        }
    }

    cout << result << endl;
}
