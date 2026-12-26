#include<iostream>
#include<stack>
using namespace std;
bool isbalance(string s){
    if(s.length() % 2 != 0) return false;
    stack<char> st;
    int temp = s.length();
    for(int i = 0 ; i < temp ; i++){
        if(s[i]=='(') st.push(s[i]);
        else{
            if(st.size() == 0)  return false;
            else st.pop();
        }
    }
    if(st.size()) return false;
    return true;
}
int main(){
    string s = ")()()()";
    cout<<isbalance(s);

}