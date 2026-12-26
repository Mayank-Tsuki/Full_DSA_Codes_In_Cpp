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

Node* middleEle(Node* head ,int x){
    Node* temp = head;
    int count=0;
    while(temp != NULL){
        temp=temp->next;
        count++;
    }
    int nNode = count - x ;
    Node* ans = head;
    for(int i = 1 ; i <= nNode ; i++){
        ans = ans->next; 
    }
    return ans;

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
    head = middleEle(head,2);
    display(head);

}