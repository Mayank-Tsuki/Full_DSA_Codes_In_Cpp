#include<iostream>
using namespace std;

//Parameterised!

void sum1TOn(int sum,int n){
    if(n==0) {
        cout<<sum<<endl;
        return ;
    }
    sum1TOn(sum+n,n-1);
}

//Return type!
int Sum1TOn(int n){
    if(n==0) return 0;
    return n + Sum1TOn(n-1);
}

int main(){
    int n;
    cout<<"Enter n:";cin>>n;
    sum1TOn(0,n);
    cout<<endl;
    cout<<Sum1TOn(n);
    return 0;
}