#include<iostream>
#include<string>
using namespace std;

bool isPalindrome(string s){

    int idx = s.size()-1;
    for(int i=0;i<idx/2;i++){
        if(s[i]==s[idx-i]) continue;
        else{
            return 0;
        }
    }
    return 1;

}
// By recursion!

bool isPalindromeRecurssion(string s,int i , int j){
    if(i>j) return true;
    if(s[i]!=s[j]) return false;
    else return isPalindromeRecurssion(s,i+1,j-1);

}
int main(){
    string s = "mayam";
    cout<< isPalindrome(s);
    cout<<endl;
    cout<< isPalindromeRecurssion(s,0,s.size()-1);
}