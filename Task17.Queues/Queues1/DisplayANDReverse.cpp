#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void display(queue<int>& q){
    int n = q.size();
    for(int i = 1 ;i <= n ;i++){
        int x = q.front();
        q.pop();
        cout<<x<<" ";
        q.push(x);
    }
    cout<<endl;
}

//reverse will be easily perforemed using stacks
void Reverse(queue<int>& q){
    int n = q.size();
    stack<int> st;
    for(int i = 1 ;i <= n ;i++){
        st.push(q.front());
        q.pop();
    }
    for(int i = 1 ;i <= n ;i++){
        q.push(st.top());
        st.pop();
    }
    display(q);
    cout<<endl;
}

int main(){
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);
    display(q);
    q.pop();
    display(q);
    Reverse(q);
}
