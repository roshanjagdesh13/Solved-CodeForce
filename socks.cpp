#include<iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int fashionable_days;
    int same_color_days;

    if (a < b) {
        fashionable_days = a;
        same_color_days = (b - a) / 2;
    } else {
        fashionable_days = b;
        same_color_days = (a - b) / 2;
    }

    cout << fashionable_days << " " << same_color_days << endl;

}
