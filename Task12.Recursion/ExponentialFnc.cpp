#include<iostream>
using namespace std;
//Make a function which calculates a raised to power b using recursion.

//Function!
int expo(int b,int p){
    if(p==1) return b;
    return b * expo(b,p-1);
}
int main(){
    cout<<expo(5,3);
    return 0;
}