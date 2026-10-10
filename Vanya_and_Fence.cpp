#include<iostream>
using namespace std;
int main (){

    int persons,height;
    cin>>persons>>height;

    int count=0;

    int *arr=new int[persons];

    for (int i = 0; i < persons; i++)
    {
        cin>>arr[i];

        if(arr[i] > height){
            count=count+2;
        }
        else{
            count=count+1;
        }
    }
    
cout<<count<<endl;
delete []arr;
}