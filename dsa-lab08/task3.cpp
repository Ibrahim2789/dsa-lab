/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
#include <stack>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int value) {
    Node* newNode = new Node;

    newNode->data = value;
    newNode->left = nullptr;
    newNode->right = nullptr;

    return newNode;
}

void preorderIterative(Node* root) {
    if (root == nullptr) {
        return;
    }

    stack<Node*> s;

    s.push(root);

    while (!s.empty()) {
        Node* current = s.top();
        s.pop();

        cout << current->data << " ";

        if (current->right != nullptr) {
            s.push(current->right);
        }

        if (current->left != nullptr) {
            s.push(current->left);
        }
    }
}

void inorderIterative(Node* root) {
    stack<Node*> s;
    Node* current = root;

    while (current != nullptr || !s.empty()) {

        while (current != nullptr) {
            s.push(current);
            current = current->left;
        }

        current = s.top();
        s.pop();

        cout << current->data << " ";

        current = current->right;
    }
}

int main() {

    Node* root = createNode(40);

    root->left = createNode(20);
    root->right = createNode(60);

    root->left->left = createNode(10);
    root->left->right = createNode(30);

    root->right->left = createNode(50);
    root->right->right = createNode(70);

    cout << "Iterative Preorder Traversal: ";
    preorderIterative(root);
    cout << endl;

    cout << "Iterative Inorder Traversal: ";
    inorderIterative(root);
    cout << endl;

    cout << "\nNullptr Test:" << endl;

    cout << "Preorder: ";
    preorderIterative(nullptr);
    cout << "Done" << endl;

    cout << "Inorder: ";
    inorderIterative(nullptr);
    cout << "Done" << endl;

    return 0;
}

// Comparison with Task 1:
// Recursive preorder: 40 20 10 30 60 50 70
// Iterative preorder: 40 20 10 30 60 50 70
// Recursive inorder: 10 20 30 40 50 60 70
// Iterative inorder: 10 20 30 40 50 60 70
// Both iterative outputs match the recursive outputs.

// Nullptr Test:
// Both functions return without printing anything when root is nullptr.
// "Null" confirms that the functions handle an empty tree correctly.

// Stack choice:
// A stack follows LIFO (Last In, First Out).
// In preorder, the right child is pushed first and the left child second.
// This makes the left child get processed first.
// In inorder, the stack remembers parent nodes while moving left.
// After printing a node, traversal continues through its right subtree.