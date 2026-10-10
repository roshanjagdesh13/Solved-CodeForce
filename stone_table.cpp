#include<iostream>
using namespace std;
int main (){

    int stones;
    cin>>stones;

    char *arr=new char[stones];

    for(int i=0; i<stones; i++){
        cin>>arr[i];
    }





    delete []arr; // memory freed 

}