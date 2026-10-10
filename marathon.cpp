#include<iostream>
using namespace std;
int main (){

    int t;
    cin>>t;

    int size=t;
    int arr[size];
    int move=0;
   while (t--){
    int count=0;
     int array[4];
     for(int i=0; i<4 ; i++){
        cin>>array[i];
     }
     for(int k=1; k<4; k++){
        if(array[0] < array[k]){
            count++;
        }
     }
     arr[move]=count;
     move++;
    }

    for(int j=0; j<size; j++){
        cout<<arr[j]<<endl;
    }

}