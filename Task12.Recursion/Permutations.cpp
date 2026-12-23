#include<iostream>
using namespace std;

void Permutations(string ans , string og){
    if(og==""){
        cout<<ans<<endl;
        return ;
    }
    for(int i = 0 ; i < og.length() ; i++){
        char ch = og[i];
        string left = og.substr(0,i);
        string right =  og.substr(i+1);
        Permutations(ans+ch,left+right);
    }
}
int main(){
    string str = "abc";
    Permutations("",str);
    return 0;
}