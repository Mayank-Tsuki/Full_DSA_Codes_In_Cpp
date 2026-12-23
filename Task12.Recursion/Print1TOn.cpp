#include<iostream>
using namespace std;

//Print 1to n!
void print(int a,int n){
    if(a>n) return;
    cout<<a<<endl;
    print(a+1,n);
}

//Print 1 to n by recursive call!
void Print(int n){
    if(n==0) return ;
    Print(n-1);
    cout<<n<<endl;

}
int main(){
    int n;
    cout<<"Enter value of n:";cin>>n;
    print(1,n);
    cout<<endl;
    Print(n);
    return 0;
}