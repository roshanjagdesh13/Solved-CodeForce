#include<iostream>
using namespace std;
int main (){

    int t;
    cin>>t;
    int arr[t];
    for(int i=0; i<t; i++){
        int n;
        cin>>n;

        int rem=n%10;
        n=n/10;
        int sum=n+rem;
        arr[i]=sum;
    }

    for(int i=0; i<t; i++){
        cout<<arr[i]<<endl;
    }

}