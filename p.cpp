#include <iostream>
using namespace std;

// Define a Node structure
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) { // Constructor to initialize node
        data = value;
        left = right = NULL;
    }
};

// Inorder Traversal (Left, Root, Right)
void inorder(Node* root) {
    if (root == NULL)
        return;

    inorder(root->left);    // Visit left subtree
    cout << root->data << " "; // Visit root
    inorder(root->right);   // Visit right subtree
}

// Preorder Traversal (Root, Left, Right)
void preorder(Node* root) {
    if (root == NULL)
        return;

    cout << root->data << " "; // Visit root
    preorder(root->left);    // Visit left subtree
    preorder(root->right);   // Visit right subtree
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

    cout << "Inorder Traversal: ";
    inorder(root);
    cout << endl;

    cout << "Preorder Traversal: ";
    preorder(root);
    cout << endl;

    return 0;
}
