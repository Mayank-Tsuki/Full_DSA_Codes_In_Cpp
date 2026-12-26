#include<bits.//stdc++.h>
using namespace std;

string removeDuplicate(string s){
    stack<char> st;
    st.push(s[0]);
    for(int i = 1 ; i < s.length() ; i++){
        if(s[i]!=s[i-1]) st.push(s[i]);
    }
    string ans = "";
    stack<char> temp;
    while(st.size() > 0 ){
        ans += st.top();
        st.pop();
    }
    reverse(ans.begin(),ans.end());
    return ans;
}

int main(){
    string s = "aaabbcddaabffg";
    cout<<removeDuplicate(s);
}