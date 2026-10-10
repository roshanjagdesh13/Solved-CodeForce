#include<iostream>
using namespace std;
int main (){

    int op;
    cin>>op; // operation

    int count=0;
    string *arr= new string[op];

    for(int i=0; i<op; i++){
        cin>>arr[i];

        if(arr[i] == "X++" || arr[i] == "++X" || arr[i] == "x++" || arr[i] == "++x"){
            count++;
        }
        else{
            count--;
        }

    }
    cout<<count<<endl;
    delete []arr;

}