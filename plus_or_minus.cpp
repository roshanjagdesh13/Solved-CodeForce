#include<iostream>
using namespace std;
int main (){

    int t;
    cin>>t;
    int original=t;
    char arr[t]={'0'};
    int i=0;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;

        if(a+b == c){
            arr[i]='+';
        }
        else{
            arr[i]='-';
        }
        i++;
    }

    for(int j=0; j<original; j++){
        cout<<arr[j]<<endl;
    }

}