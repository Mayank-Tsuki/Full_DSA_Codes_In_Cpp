#include<iostream>
using namespace std;

//Basic greeting funtion!

void greet(int n){
    if(n==0) return;
    cout<<"GoodMoring!"<<endl;
    greet(n-1);
}

//Basic Factorial function
int fac(int n){
    if ( n == 1 || n == 0) return 1;
    return n * fac(n-1);
}

//Main Function
int main(){
    int a , fact;
    cout<<"Enter how many times you want to print good moring:";cin>>a;
    greet(a);
    cout<<fac(a);


    return 0;
}
