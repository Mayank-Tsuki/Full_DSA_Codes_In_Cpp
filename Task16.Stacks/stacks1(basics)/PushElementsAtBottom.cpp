#include<iostream>
#include<stack>
using namespace std;

void print(stack<int> st){
    while(st.size() > 0){
        cout<<st.top()<<" ";
        st.pop();
    }
}
void pushAtBottom(stack<int>& st ,int ele){
    stack<int> temp;
    while(st.size() > 0){
        temp.push(st.top());
        st.pop();
    }
    //pushing 70 at bottom!
    st.push(ele);
    while(temp.size() > 0){
        st.push(temp.top());
        temp.pop();
    }
}
int main(){
    stack<int> st;
    st.push(200);
    st.push(20);
    st.push(18);
    st.push(800);

    print(st);
    cout<<endl;
    pushAtBottom(st,70);

    print(st);
}