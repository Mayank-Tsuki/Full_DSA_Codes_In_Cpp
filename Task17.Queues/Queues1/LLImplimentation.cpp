#include<bits/stdc++.h>
using namespace std;

class Node{ //used defined datatype
public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};

class Queue{ //user defined structure
public:
    Node* head;
    Node* tail;
    int s;
    Queue(){
        head = tail = NULL;
        s=0;
    }

    //Insert at tail is basically push
    void push(int val){
        Node* temp  = new Node(val); 
        if(s==0) head = tail = temp;
        else{
            tail->next = temp;
            tail = temp;
        }
        s++;
    }

    void pop(){
        if(s == 0) {
            cout<<"Queue is empty!";
            cout<<endl;
            return;
        }
        head = head->next;
        return;
    }
    int front(){
        if(head==NULL){
            cout<<"Queue is empty!";
            return -1;
        }
        return head->val;
    }
    int back(){
        if(tail==NULL){
            cout<<"Queue is empty!";
            return -1;
        }
        return tail->val;
    }
    //Displays the values
    void display(){
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
    int size(){
        return s;
    }
    bool empty(){
        if(s==0) return true;
        else false;
    }
};
int main(){
    Queue q;

    q.push(20);
    q.push(30);
    q.push(40);
    q.display();
    q.push(50);
    q.push(60);
    q.push(70);
    q.display();
    q.pop();
    q.display();

}