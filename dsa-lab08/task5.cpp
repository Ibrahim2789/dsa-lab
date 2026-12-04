/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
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

void inorder(Node* root) {
    if (root == nullptr) {
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

Node* searchRecursive(Node* root, int key) {
    if (root == nullptr || root->data == key) {
        return root;
    }

    if (key < root->data) {
        return searchRecursive(root->left, key);
    }

    return searchRecursive(root->right, key);
}

Node* insertRecursive(Node* root, int value) {
    if (root == nullptr) {
        return createNode(value);
    }

    if (value < root->data) {
        root->left = insertRecursive(root->left, value);
    }
    else if (value > root->data) {
        root->right = insertRecursive(root->right, value);
    }

    return root;
}

int main() {

    Node* root = nullptr;

    root = insertRecursive(root, 40);
    root = insertRecursive(root, 20);
    root = insertRecursive(root, 60);
    root = insertRecursive(root, 10);
    root = insertRecursive(root, 30);
    root = insertRecursive(root, 50);
    root = insertRecursive(root, 70);

    cout << "Original BST (Inorder): ";
    inorder(root);
    cout << endl;

    cout << "\nInserting 25:" << endl;

    root = insertRecursive(root, 25);

    cout << "Inorder after inserting 25: ";
    inorder(root);
    cout << endl;

    cout << "\nAttempting to insert 20 again:" << endl;

    root = insertRecursive(root, 20);

    cout << "Inorder after duplicate insertion: ";
    inorder(root);
    cout << endl;

    cout << "\nSearching for 25:" << endl;

    if (searchRecursive(root, 25) != nullptr) {
        cout << "25: Found" << endl;
    }
    else {
        cout << "25: Not found" << endl;
    }

    return 0;
}