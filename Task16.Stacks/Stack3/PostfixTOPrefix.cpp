#include<iostream>
#include<stack>
using namespace std;

string solve(string val1 , string val2 , char c){
    if(c=='+') return c+val1+val2;
    else if(c=='-') return c+val1+val2;
    else if(c=='*') return c+val1+val2;
    else return c+val1+val2;
}

int main(){
    string s = "79+4*8/3-"; //Postfix expression

    //we need to take 1 stack
    stack<string> val;
    for(int i = 0 ; i < s.length() ; i++){
        //check for the digits (0-9)
        if(s[i]>=48 && s[i]<=57){ //digit(ascii comparison)
            val.push(to_string(s[i]-48)); //this will also form int val
        }

        else{ //s[i] -> (+,-,*,/)
            //seedhe kaam kre!
            string val2 = val.top();
            val.pop();
            string val1 = val.top();
            val.pop();
            string ans = solve(val1,val2,s[i]);
            val.push(ans);
        }
    }
    cout<<val.top();
}