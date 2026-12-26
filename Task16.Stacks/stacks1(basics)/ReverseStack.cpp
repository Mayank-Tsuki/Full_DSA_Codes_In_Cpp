#include<iostream>
#include<stack>
using namespace std;

void print(stack<int> st){
    while(st.size() > 0){
        cout<<st.top()<<" ";
        st.pop();
    }
}

int main(){
    stack<int> st;
    st.push(200);
    st.push(20);
    st.push(18);
    st.push(800);
    cout<<st.size()<<endl;   //1
    st.pop();
    cout<<st.size()<<endl;   //2
    cout<<st.top()<<endl;    //3

    print(st);

    stack<int> temp; //2 extra spaces required for reversing stack
    stack<int> gt;
    while(st.size() > 0){
        temp.push(st.top());
        st.pop();
    }
    while(temp.size() > 0){
        gt.push(temp.top());
        temp.pop();
    }
    while(gt.size() > 0){
        st.push(gt.top());
        gt.pop();
    }
    cout<<endl;

    print(st);

}