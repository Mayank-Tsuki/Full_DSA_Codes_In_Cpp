//Slow  And  Fast  Pointer  Technique -> solves in one iteration

/* for odd:
    while(fast->next != NULL){
    slow = slow->next
    fast = fast ->next->next
    }

    for even:
    while(fast != NULL){
    slow = slow->next
    fast = fast ->next->next
    }

    so code will be same hence only write the breaking condition inside the 
    box and break if anyone of them is hit.

*/

#include<iostream>
using namespace std;

class Node{
public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};

 void display(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout<<temp->val<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

//Code of slow fast method!!!!!!!!

Node* middleEle(Node* head){
    Node* slow = head;
    Node* fast = head;
    int count=0;
    while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;

}
int main(){
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    Node* e = new Node(50);
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;

    Node* head = a;
    display(head);
    head = middleEle(head);
    display(head);

}