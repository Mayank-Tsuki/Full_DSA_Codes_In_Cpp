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
int levels(Node* root){
    if(root==NULL) return 0;
    return 1+max(levels(root->left),levels(root->right));
}
void DisplaynthLvl(Node* root ,int curr,int lvl){
    if(root==NULL || curr>lvl) return;
    if(curr==lvl) cout<<root->val<<" ";

    DisplaynthLvl(root->right,curr+1,lvl);
    DisplaynthLvl(root->left,curr+1,lvl);
    
}
void bfs(Node* root){
    int n = levels(root);
    for(int i=1 ;i<=n ;i++){
        DisplaynthLvl(root,1,i);
        cout<<endl;
    }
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
    bfs(a);
    cout<<endl;


    
}