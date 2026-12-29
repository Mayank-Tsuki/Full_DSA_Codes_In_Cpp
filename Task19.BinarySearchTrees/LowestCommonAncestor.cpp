#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

// BST Insertion
Node* insert(Node* root, int val) {
    if(root == NULL)
        return new Node(val);

    if(val < root->data)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);

    return root;
}

// Find Lowest Common Ancestor
Node* LCA(Node* root, int p, int q) {

    if(root == NULL)
        return NULL;

    if(p < root->data && q < root->data)
        return LCA(root->left, p, q);

    else if(p > root->data && q > root->data)
        return LCA(root->right, p, q);

    return root;
}

int main() {

    Node* root = NULL;
    int n, val;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter BST elements: ";

    for(int i = 0; i < n; i++) {
        cin >> val;
        root = insert(root, val);
    }

    int p, q;

    cout << "Enter two nodes to find LCA: ";
    cin >> p >> q;

    Node* ans = LCA(root, p, q);

    if(ans != NULL)
        cout << "Lowest Common Ancestor: " << ans->data;
    else
        cout << "LCA not found";

    return 0;
}