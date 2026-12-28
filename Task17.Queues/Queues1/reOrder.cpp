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
void reOrder(queue<int>& q){
    stack<int> st;
    int n = q.size();
    for(int i=1 ; i<=n/2 ;i++){
        st.push(q.front());
        q.pop();
    }
    for(int i=1 ; i<=n/2 ;i++){
        q.push(st.top());
        st.pop();
    }
    for(int i=1 ; i<=n/2 ;i++){
        st.push(q.front());
        q.pop();
    }
    while(st.size()>0){
        q.push(st.top());
        q.push(q.front());
        q.pop();
        st.pop();
    }
    for(int i=1 ; i<=n ;i++){
        st.push(q.front());
        q.pop();
    }
    for(int i=1 ; i<=n ;i++){
        q.push(st.top());
        st.pop();
    }
}

int main(){
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    q.push(7);
    q.push(8);
    display(q);
    reOrder(q);
    display(q);

}