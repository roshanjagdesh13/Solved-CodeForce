#include<iostream>
using namespace std;
int main (){

    int m,n;
    cin>>m>>n;

    int result= m*n;

    if(m >= 1 && m <=n && n <=16){
        if(result %2 != 0){
            result--;
            result=result/2;
        }
        else{
            result=result/2;
        }
    }
 
    cout<<result<<endl;

}