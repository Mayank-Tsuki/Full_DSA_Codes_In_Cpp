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
void DisplayTree(Node* root){
    if(root==NULL) return;
    cout<<root->val<<" ";

    DisplayTree(root->left);

    DisplayTree(root->right);
}
int Sum(Node* root){
    if(root==NULL) return 0;
    int LeftSum = Sum(root->left);
    int RightSum = Sum(root->right);

    return root->val+(LeftSum + RightSum);
}
int Product(Node* root){
    if(root==NULL) return 1;
    return root->val * Product(root->left) * Product(root->right);

}

int Size(Node* root){
    if(root==NULL) return 0;
    return 1+Size(root->left) + Size(root->right);  
}
int Max(Node* root){
    if(root==NULL) return INT_MIN;
    return max(root->val,max(Max(root->left),Max(root->right)));  
}
int Min(Node* root){
    if(root==NULL) return INT_MAX;
    return min(root->val,min(Min(root->left),Min(root->right)));  
}
int levels(Node* root){
    if(root==NULL) return 0;
    return 1+max(levels(root->left),levels(root->right));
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
    DisplayTree(a);
    cout<<endl;
    cout<<Sum(a);
    cout<<endl;
    cout<<Product(a);
    cout<<endl;
    cout<<Size(a);
    cout<<endl;
    cout<<Max(a);
    cout<<endl;
    cout<<Min(a);
    cout<<endl;
    cout<<levels(a);
    
}