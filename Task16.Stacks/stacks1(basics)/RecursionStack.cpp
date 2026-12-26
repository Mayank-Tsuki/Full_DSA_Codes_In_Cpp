#include<iostream>
#include<stack>
using namespace std;

void DisplayRec(stack<int>& st){
    if(st.size() == 0) return ;
    int x = st.top();
    cout<<x<<" ";
    st.pop();
    DisplayRec(st);
    st.push(x);
}
int main(){
    stack<int> st;
    st.push(200);
    st.push(20);
    st.push(18);
    st.push(800);

    DisplayRec(st);

}