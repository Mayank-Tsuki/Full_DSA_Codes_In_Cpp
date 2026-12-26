#include<iostream>
#include<stack>
using namespace std;

int prio(char c){
    if(c=='+' || c=='-') return 1;
    else return 2;
}
int solve(int val1 , int val2 , char c){
    if(c=='+') return val1 + val2;
    else if(c=='-') return val1 - val2;
    else if(c=='*') return val1 * val2;
    else return val1 / val2;
}
int main(){
    string s = "(2+6)*4/(8-2)"; //infix expression

    //we need to take 2 stacks ,one for val and another for ops
    stack<int> val;
    stack<int> op;
    for(int i = 0 ; i < s.length() ; i++){
        //check for the digits (0-9)
        if(s[i]>=48 && s[i]<=57){ //digit(ascii comparison)
            val.push(s[i]-48); //this will also form int val
        }

            //changes are in this area!

        else{ //s[i] -> (+,-,*,/,(,))
            if(op.size()==0){
                op.push(s[i]);
            }
            else if(s[i]=='('){
                op.push(s[i]);
            }
            else if(op.top()=='('){
                op.push(s[i]);
            }

            else if(s[i]==')'){
                while(op.top()!='('){
                    //we have to work!
                    char ch = op.top();
                    op.pop();
                    int val2 = val.top();
                    val.pop();
                    int val1 = val.top();
                    val.pop();
                    int ans = solve(val1,val2,ch);
                    val.push(ans);
                }
                op.pop(); //opening bracket ko bhi uda dia!
            }

            else if(prio(s[i]) > prio(op.top())){
                op.push(s[i]);
            }
            
            else{
                while(op.size()>0 && prio(s[i]) <= prio(op.top())){
                    char ch = op.top();
                    op.pop();
                    int val2 = val.top();
                    val.pop();
                    int val1 = val.top();
                    val.pop();
                    int ans = solve(val1,val2,ch);
                    val.push(ans);
                }
                op.push(s[i]);

            }

        }
    }
    //The stack can have some values
    //making stack empty
    while(op.size()>0){
        char ch = op.top();
        op.pop();
        int val2 = val.top();
        val.pop();
        int val1 = val.top();
        val.pop();
        int ans = solve(val1,val2,ch);
        val.push(ans);
    }
    cout<<val.top();
}