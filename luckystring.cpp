#include <iostream>
using namespace std;

int main()
{
    int tests;
    cin >> tests;

    string inputs[1000]; // assuming maximum 50 test cases
    string results[1000];

    for (int i = 0; i < tests; i++)
    {
        cin >> inputs[i];
    }

    for (int i = 0; i < tests; i++)
    {
        string input = inputs[i];
        int sum1 = 0, sum2 = 0;
        for (int j = 0; j <= 5 / 2; j++)
        {
            sum1 += input[j];
            sum2 += input[5 - j];
        }
        if (sum1 == sum2)
        {
            results[i] = "YES";
        }
        else
        {
            results[i] = "NO";
        }
    }

    for (int i = 0; i < tests; i++)
    {
        cout << results[i] << endl;
    }

}
