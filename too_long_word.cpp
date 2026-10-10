#include<iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    char first,last;
    int mid;
    string arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for (int j = 0; j < n; j++) {
        int length = arr[j].length();

        if (length > 10){
             first = arr[j][0];
             last = arr[j][length - 1];
             mid= (length - 2);
           cout << first << mid << last << endl;

            }
            else {
                cout<<arr[j]<<endl;
            }

        }
    }
