#include<iostream>
#include<stack>
using namespace std;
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
    
    //Printing stack

    // while(st.size() > 0){
    //     cout<<st.top()<<" "; //4
    //     st.pop();
    // }
    // cout<<endl;
    // cout<<st.size();         //5

    //Printing without losing the values
    stack<int> temp;
    while(st.size() > 0){
        cout<<st.top()<<" ";  //top to bottom printing
        int x = st.top();
        st.pop();
        temp.push(x);
    }
    cout<<endl;
    while(temp.size() > 0){
        cout<<temp.top()<<" ";  //bottom to top printing
        int x = temp.top();
        temp.pop();
        st.push(x);
    }
    cout<<endl;
    cout<<st.top();


}