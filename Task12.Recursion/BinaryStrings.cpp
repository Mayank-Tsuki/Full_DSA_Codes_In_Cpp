#include<iostream>
using namespace std;

void Binary(string s, int n){

    if(n==0){
        cout<<s;
        cout<<endl;
        return;
    }
    Binary(s+"0",n-1);
    if(s=="") Binary(s+"1",n-1);
    else if(s[s.size()-1] == '0' ){
        Binary(s+"1",n-1);
    }

}
int main(){
    int n=3;
    Binary("",n);
    return 0;
}