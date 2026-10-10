#include<iostream>
using namespace std;
int main (){

    int n;
    cin>>n;
   int original=n;
int z=0;
    while(n--){
    
int mid1=original - 4 - z;
int mid2 = original - mid1;
bool r1=false,r2=false;

for(int i=2; i < mid1; i++ ){
    if(mid1 % i  == 0){
     r1= true;
    }
}
for(int j=2; j<mid2; j++){
    if(mid2 % j == 0){
        r2=true;
    }
}
if(r1 == true && r2 == true){
    cout<<mid2<<" "<<mid1<<endl;
    break;
}
else{
    z++;
}

    }

}