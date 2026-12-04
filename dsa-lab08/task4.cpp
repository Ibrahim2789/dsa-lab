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

void preorder(Node* root) {
    if (root == nullptr) {
        return;
    }

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node* root) {
    if (root == nullptr) {
        return;
    }

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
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

Node* searchIterative(Node* root, int key) {
    Node* current = root;

    while (current != nullptr) {

        if (current->data == key) {
            return current;
        }

        if (key < current->data) {
            current = current->left;
        }
        else {
            current = current->right;
        }
    }

    return nullptr;
}

int main() {

    Node* root = createNode(40);

    root->left = createNode(20);
    root->right = createNode(60);

    root->left->left = createNode(10);
    root->left->right = createNode(30);

    root->right->left = createNode(50);
    root->right->right = createNode(70);

    int keys[] = {40, 10, 70, 25};

    cout << "Recursive BST Search:" << endl;

    for (int key : keys) {
        Node* result = searchRecursive(root, key);

        if (result != nullptr) {
            cout << key << ": Found" << endl;
        }
        else {
            cout << key << ": Not found" << endl;
        }
    }

    cout << "\nIterative BST Search:" << endl;

    for (int key : keys) {
        Node* result = searchIterative(root, key);

        if (result != nullptr) {
            cout << key << ": Found" << endl;
        }
        else {
            cout << key << ": Not found" << endl;
        }
    }

    cout << "\nEmpty Tree Test:" << endl;

    if (searchRecursive(nullptr, 40) == nullptr) {
        cout << "Recursive: Not found" << endl;
    }

    if (searchIterative(nullptr, 40) == nullptr) {
        cout << "Iterative: Not found" << endl;
    }

    return 0;
}
