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

class LinkedList{ //user defined structure
public:
    Node* head;
    Node* tail;
    int size;
    LinkedList(){
        head = tail = NULL;
        size=0;
    }

    //Add values at the end of the linkedlist!
    void insertAtTail(int val){
        Node* temp  = new Node(val); 
        if(size==0) head = tail = temp;
        else{
            tail->next = temp;
            tail = temp;
        }
        size++;
    }

    //Add values at the start of the linkedlist!
    void insertAtHead(int val){
        Node* temp  = new Node(val); 
        if(size==0) head = tail = temp;
        else{
            temp->next = head;
            head = temp;
        }
        size++;
    }

    //Add values at the given idx of the linkedlist!
    void insertAtIdx(int idx ,int val){
        if(idx<0 || idx>size) cout<<"Invalid Index"<<endl;
        else if(idx == 0) insertAtHead(val);
        else if(idx == size) insertAtTail(val);
        else{
            Node* t = new Node(val);
            Node* temp = head;
            for(int i = 1 ; i <= idx-1 ; i++){
                temp = temp->next;
            }
            t->next = temp->next;
            temp->next=t;
            size++;
        }
    }
    //Get the value at the index
    int getAtIdx(int idx){
        if(idx<0 || idx>=size){
            cout<<"Invalid idx";
            return -1;
        }
        else if(idx==0) return head->val;
        else if(idx==size-1) return tail->val;
        else{
            Node* temp = head;
            for(int i = 1; i <= idx ; i++){
                temp=temp->next;
            }
            return temp->val;
        }

    }

    //Displays the values
    void display(){ //here no need of insertion of node* required as we are already inside the linkedlist containing head and tail
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};
int main(){
    LinkedList ll; //{ }
    ll.insertAtTail(10);// {10->NULL}
    ll.insertAtTail(20);// {10->20->NULL}
    ll.display();
    ll.insertAtTail(60); //{10->20->60->NULL}
    ll.display();
    cout<<ll.size<<endl;

    ll.insertAtHead(100); //{100->10->20->60->NULL}
    ll.display();

    ll.insertAtIdx(2,90); //{100->10->90->20->60->NULL}
    ll.display();

    cout<<ll.getAtIdx(2)<<endl;



}