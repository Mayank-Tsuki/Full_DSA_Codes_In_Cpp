#include<iostream>
using namespace std;

class Stack{ //user defined stack
public:
    int arr[5];
    int idx = -1;
    void push(int val){
        if(idx == sizeof(arr)/sizeof(arr[0])){
            cout<<"Stack is full!";  //OVERFLOW condition
            return;
        }
        idx++;
        arr[idx] = val;
    }
    void pop(){
        if(idx==-1){
            cout<<"Stack is empty!"; //UNDERFLOW condition
            return;
        }
        idx--;
    }
    int top(){
        if(idx==-1){
            cout<<"Stack is empty!"; //UNDERFLOW condition
            return -1;
        }
        return arr[idx];
    }
    int size(){
        return idx+1;
    }
    void display(){
        if(idx==-1){
            cout<<"Stack is empty!"; //UNDERFLOW condition
            return;
        }
        for(int i = 0 ; i < idx ; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main(){
    Stack st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    st.push(60);
    cout<<st.size()<<endl;
    st.pop();
    cout<<st.top()<<endl;
    st.display();
}