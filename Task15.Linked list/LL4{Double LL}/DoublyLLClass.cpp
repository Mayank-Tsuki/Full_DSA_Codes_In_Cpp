#include<iostream>
using namespace std;
class Node{   //DLL Node
public:
    int val;
    Node* next;
    Node* prev;
    Node(int val){
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

class DLL{ //user defined structure
public:
    Node* head;
    Node* tail;
    int size;
    DLL(){
        head = tail = NULL;
        size=0;
    }

    //Add values at the end of the linkedlist!
    void insertAtTail(int val){
        Node* temp  = new Node(val); 
        if(size==0) head = tail = temp;
        else{
            tail->next = temp;
            temp->prev = tail;  // This is important part to do first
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
            head->prev = temp; //Extra part to do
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
            temp->next->prev = t;
            temp->next=t;
            t->prev = temp;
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

    //Delete at head
    void DeleteAtHead(){
        if(size==0) {
            cout<<"List is empty!";
            return;
        }
        head = head->next;
        if(head)head->prev = NULL;
        if(head == NULL) tail = NULL;
        size--;
    }

    //Delete at tail
    void DeleteAtTail(){
        if(size==0) {
            cout<<"List is empty!";
            return;
        }
        else if(size==1){
            DeleteAtHead();
            return;
        }
        Node* temp = tail->prev;
        temp->next = NULL;
        tail = temp;
    }

    //Delete at index
    void DeleteAtIdx(int idx){
        if(size==0){
            cout<<"Invalid List";
            return;
        }
        else if(idx<0 || idx > size){
            cout<<"Invalid index";
            return;
        }
        else if(idx==0) DeleteAtHead();
        else if(idx==size) DeleteAtTail();
        else{
            Node* temp = head;
            for(int i = 1 ; i <= idx-1 ; i++){
                temp = temp->next;
            }
            temp->next = temp->next->next;
            temp->next->prev = temp;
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
    DLL list ;
    list.insertAtHead(10);
    list.insertAtTail(20);
    list.insertAtTail(30);
    list.insertAtTail(50);
    list.insertAtIdx(2,40);
    list.display();
    list.insertAtTail(90);
    list.insertAtTail(310);
    list.display();
    list.DeleteAtTail();
    list.display();
    list.DeleteAtIdx(2);
    list.display();

}