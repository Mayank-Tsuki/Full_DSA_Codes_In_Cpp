#include<iostream>
#include<string>
using namespace std;

void PrintSubset(string ans,string og,int idx){
    if(idx==og.length()){
        cout<<ans<<endl;
        return;
    }
    PrintSubset(ans+og[idx],og,idx+1);
    PrintSubset(ans,og,idx+1);
}

int main(){
    string str = "abc";
    PrintSubset("",str,0);
    return 0;
}