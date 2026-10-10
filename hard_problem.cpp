#include<iostream>
using namespace std;
int main (){

    int n;
    cin>>n;

    int *opinions=new int[n];
    bool flag=false;
    for(int i=0; i<n; i++){
        cin>>opinions[i];

        if(opinions[i] == 1){
            flag=true;
        }

    }

if(flag == true){
    cout<<"Hard"<<endl;
}
else{
    cout<<"Easy"<<endl;
}

    delete []opinions;

}