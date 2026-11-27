#include <iostream>
using namespace std;
struct Node{
    int data;
    Node*left;
    Node*right;
    Node(int value){
        data = value;
        left=right=nullptr;

    }
    

};
void preorder(Node*root){
    if(root == nullptr){
        cout<<root->data<<" ";
        preorder(root->left);
        
        preorder(root->right);

    }
}
int main() {
    // Creating a sample binary tree
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

  

    cout << "Preorder Traversal: ";
    preorder(root);
    cout << endl;

    return 0;
}