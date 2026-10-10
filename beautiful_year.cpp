#include <iostream>
using namespace std;
int main()
{

    int year;
    cout << "year : ";
    cin >> year;

    year++;
    while (true)
    {
        int y = year;

        int rem1 = y % 10; // each remindar stored and will be compared
        y = y / 10;
        int rem2 = y % 10;
        y = y / 10;
        int rem3 = y % 10;
        y = y / 10;
        int rem4 = y % 10;

        if(rem1 != rem2 && rem1 != rem3 && rem1 != rem4 && rem2 !=rem3 && rem2 != rem4 && rem3 != rem4){
            cout<<year<<endl; // if digit are different mean that we get our result 
            break;
        }

        year++; // otherwise year ++ and again remindar compare proccess


    }
}