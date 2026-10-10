#include<iostream>
using namespace std;
int main (){

    int t;
    cin>>t;
     int size=t;
    int arr[size];
    int i=0;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;

        if( a == b && a != c){
             arr[i]=c;
        }
        else if( b == c && b != a){
            arr[i]=a;
        }
        else {
            arr[i]=b;
        }
        i++;
    }

    for(int j=0; j<size; j++){
        cout<<arr[j]<<endl;
    }

}