#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    int size=t,i=0;
    int results[size];
    while (t--) {
        int a, b;
        cin >> a >> b;
        int diff = abs(a - b);          // find absolute difference
        int steps = diff / 10;          // how many full 10s
        if (diff % 10 != 0) {
            steps++;    // if remainder exists, add 1 more step
        }
        results[i]=steps;
        i++;
    }
    for(int j=0; j<size; j++){
        cout<<results[j]<<endl;
    }
}
