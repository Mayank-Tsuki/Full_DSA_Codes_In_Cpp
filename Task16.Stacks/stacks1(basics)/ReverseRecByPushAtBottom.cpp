#include<iostream>
#include<stack>
using namespace std;

void print(stack<int> st){
    while(st.size() > 0){
        cout<<st.top()<<" ";
        st.pop();
    }
}

void PushAtBottom(stack<int>& st ,int val){
    if(st.size() == 0){
        st.push(val);
        return;
    }
    int x = st.top();
    st.pop();
    PushAtBottom(st,val);
    st.push(x);
}

void reverseRev(stack<int>& st){
    if(st.size() == 1) return;
    int x = st.top();
    st.pop();
    reverseRev(st);
    PushAtBottom(st,x);
}

int main(){
    stack<int> st;
    st.push(200);
    st.push(20);
    st.push(18);
    st.push(800);

    print(st);
    reverseRev(st);
    cout<<endl;
    print(st);

}