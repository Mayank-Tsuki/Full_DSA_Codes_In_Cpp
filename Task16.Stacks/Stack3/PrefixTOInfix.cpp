#include<iostream>
#include<stack>
using namespace std;

string solve(string val1 , string val2 , char c){
    return val1+c+val2;
}

int main(){
    string s = "-/*+79483"; //prefix expression

    //we need to take 1 stack
    stack<string> val;
    for(int i = s.length()-1 ; i >= 0 ; i--){  //reverse loop
        //check for the digits (0-9)
        if(s[i]>=48 && s[i]<=57){ //digit(ascii comparison)
            val.push(to_string(s[i]-48)); //this will also form int val
        }

        else{ //s[i] -> (+,-,*,/)
            //seedhe kaam kre!
            string val1 = val.top();           //value change v1 and v2
            val.pop();
            string val2 = val.top();
            val.pop();
            string ans = solve(val1,val2,s[i]);
            val.push(ans);
        }
    }
    cout<<val.top();
}