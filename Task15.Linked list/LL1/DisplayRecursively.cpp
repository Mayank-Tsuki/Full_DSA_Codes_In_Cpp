#include<bits/stdc++.h>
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
void displayrev(Node* head){
    if(head == NULL) return; //base case
    displayrev(head->next); //call
    cout<<head->val<<" ";  //kaam
}
void displayrec(Node* head){
    if(head == NULL) return;//base case
    cout<<head->val<<" ";  //kaam
    displayrec(head->next); //call
}
int main(){
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    a->next = b;
    b->next = c;
    c->next = d;
    cout<<"Display all the elements!: ";
    displayrec(a);
    cout<<endl;
    cout<<"Display all the elements in reverse order!: ";
    displayrev(a);
    cout<<endl;

}
//anyday normal while wala loop se it is best to display
//sc is being increasing in recursion but it gud to reverse the ll