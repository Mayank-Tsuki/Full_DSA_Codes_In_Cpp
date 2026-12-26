#include<iostream>
#include<stack>
using namespace std;

void display(stack<int> s){
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
}
void kthEleRemove(stack<int>& st, int idx){
    stack<int> temp;
    while(st.size()>idx+1){
        temp.push(st.top());
        st.pop();
    }
    st.pop();
    while(temp.size() > 0){
        st.push(temp.top());
        temp.pop();
    }

}
int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    st.push(60);

    kthEleRemove(st,3);
    display(st);

}