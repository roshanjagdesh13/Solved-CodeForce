#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;   // total cases
    
    while (t--) {   
        int n;
        cin >> n;

        int roundNumbers[5]; // max number will be 100000
        int count = 0;
        int place = 1;

        while (n > 0) {
            int digit = n % 10;
            if (digit != 0) {
                roundNumbers[count] = digit * place;
                count++;
            }
            n =n/10;
            place = place * 10;
        }

        cout << count << endl;
        for (int i = 0; i < count; i++) {
            cout << roundNumbers[i] << " ";
        }
        cout << endl;
    }

}
