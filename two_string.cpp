#include<iostream>
using namespace std;

int main() {
    string a, b;
    cin >> a >> b;

    for(int i = 0; i < a.size(); i++) {
        // convert capital to small manually
        if(a[i] >= 'A' && a[i] <= 'Z') {
            a[i] = a[i] + 32;
        }
        if(b[i] >= 'A' && b[i] <= 'Z') {
            b[i] = b[i] + 32;
        }
    }
  // sedhi sy string compare kro 
    if(a < b) {
        cout << "-1" << endl;
    }
    else if(a > b) {
        cout << "1" << endl;
    }
    else {
        cout << "0" << endl;
    }

}
