#include<iostream>
#include<cmath>
using namespace std;
void factor(int n){
    for(int i = 1 ; i <=sqrt(n) ; i++){
        if(n%i==0){
            cout<<i<<" ";
            if(i!=sqrt(n)) cout<<n/i<<" ";  //for perfect square!
        }
    }
}
int main(){
    factor(49);
    return 0;
}