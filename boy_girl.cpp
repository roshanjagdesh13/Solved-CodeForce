#include<iostream>
using namespace std;

int main() {
    string name;
    cin >> name;

    int count = 0;

    for(int i = 0; i < name.size(); i++) {
        bool isDistinct = true;

        for(int j = 0; j < i; j++) {
            if(name[i] == name[j]) {
                isDistinct = false;
                break;
            }
        }

        if(isDistinct) {
            count++; // count distinct characters
        }
    }

    if(count % 2 == 0) {
        cout << "CHAT WITH HER!" << endl;
    } else {
        cout << "IGNORE HIM!" << endl;
    }

}
