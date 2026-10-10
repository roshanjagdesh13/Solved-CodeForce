#include <iostream>
using namespace std;
int main()
{

    string input;
    cin >> input;
    int size = input.size();
    int *arr = new int[size];

    for (int i = 0; i < size; i++)
    {

        if (input[i] != '+')
        {
            arr[i] = input[i] - '0';
        } 

    }
        int temp = 0;
        for (int i = 0; i < size; i++)
        {

            for (int j = i + 1; j < size; j++)
            {
                if (arr[i] > arr[j])
                {
                    temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }
            }
        }

        for (int i = 0, j = 0; i < size; i++)
        {
            if (i + 1 % 2 == 0)
            {
                input[i] = '+';
            }
            else
            {
                input[i] = arr[j];
            }

            j++;
        }

        cout<<input<<endl;

        delete[] arr;
    }
