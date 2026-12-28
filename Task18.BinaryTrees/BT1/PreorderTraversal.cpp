#include<iostream>
#include<climits>
using namespace std;
class Node{
public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }

};
void DisplayPre(Node* root){
    if(root==NULL) return;
    cout<<root->val<<" ";  //Preorder ->root,left,right

    DisplayPre(root->left);
    DisplayPre(root->right);
}

void DisplayIn(Node* root){
    if(root==NULL) return;

    DisplayIn(root->left);
    cout<<root->val<<" ";  //Inorder -left,root,right
    DisplayIn(root->right);
}

void DisplayPost(Node* root){
    if(root==NULL) return;

    DisplayPost(root->left);
    DisplayPost(root->right);

    cout<<root->val<<" ";  //Postorder-left,right,root
}
int main(){
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);
    Node* e = new Node(5);
    Node* f = new Node(6);
    Node* g = new Node(7);

    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;
    DisplayPre(a);
    cout<<endl;
    DisplayIn(a);
    cout<<endl;
    DisplayPost(a);
    cout<<endl;


    
}