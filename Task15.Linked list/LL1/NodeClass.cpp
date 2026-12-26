#include<bits/stdc++.h>
using namespace std;

class Node{ //Linked list node
public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};
int main(){
    Node a(10);
    Node b(20);
    Node c(30);
    Node d(40);
    //forming linked list
    a.next = &b;
    b.next = &c;
    c.next = &d;

    cout<<a.next->val<<endl;

    //crazy thing, we can retrieve data of any member using 1st member
    cout<<((a.next)->next)->val<<endl;

    cout<<a.next->next->next->val<<endl;

    //notes: a.next=address of b
    //*(a.next) = b
    //(*(a.next)).next = c ka address
    //*(*(a.next)).next = c

    //Loop method to print all terms
    Node temp = a;
    while(true){
        cout<<temp.val<<" ";
        if(temp.next = NULL) break;
        temp = *(temp.next);
    }
    
}