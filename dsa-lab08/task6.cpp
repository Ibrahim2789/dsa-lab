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

Node* insertIterative(Node* root, int value) {

    Node* newNode = createNode(value);

    if (root == nullptr) {
        return newNode;
    }

    Node* current = root;
    Node* parent = nullptr;

    while (current != nullptr) {

        parent = current;

        if (value < current->data) {
            current = current->left;
        }
        else if (value > current->data) {
            current = current->right;
        }
        else {
            delete newNode;
            return root;
        }
    }

    if (value < parent->data) {
        parent->left = newNode;
    }
    else {
        parent->right = newNode;
    }

    return root;
}

int main() {

    // First BST with the same insertions as Task 5
    Node* root = nullptr;

    root = insertIterative(root, 40);
    root = insertIterative(root, 20);
    root = insertIterative(root, 60);
    root = insertIterative(root, 10);
    root = insertIterative(root, 30);
    root = insertIterative(root, 50);
    root = insertIterative(root, 70);

    cout << "First BST:" << endl;

    cout << "Inorder: ";
    inorder(root);
    cout << endl;

    cout << "Preorder: ";
    preorder(root);
    cout << endl;


    // Separate BST with sorted insertions
    Node* skewedRoot = nullptr;

    skewedRoot = insertIterative(skewedRoot, 10);
    skewedRoot = insertIterative(skewedRoot, 20);
    skewedRoot = insertIterative(skewedRoot, 30);
    skewedRoot = insertIterative(skewedRoot, 40);
    skewedRoot = insertIterative(skewedRoot, 50);

    cout << "\nSecond BST (Sorted Insertions):" << endl;

    cout << "Inorder: ";
    inorder(skewedRoot);
    cout << endl;

    cout << "Preorder: ";
    preorder(skewedRoot);
    cout << endl;

    // Search for 50
    int key = 50;
    int comparisons = 0;

    Node* current = skewedRoot;

    while (current != nullptr) {

        comparisons++;

        if (current->data == key) {
            cout << "\n" << key << ": Found" << endl;
            break;
        }

        if (key < current->data) {
            current = current->left;
        }
        else {
            current = current->right;
        }
    }

    if (current == nullptr) {
        cout << key << ": Not found" << endl;
    }

    cout << "Nodes compared: " << comparisons << endl;

    return 0;
}

// Search for 50:
// The nodes compared are 10, 20, 30, 40, and 50.
// Total nodes compared: 5.

//Q1. Explain why this search takes longer
//    than a search in a balanced tree as the number of nodes increases.
// Answer:
// Sorted insertion creates a skewed BST because every new value
// is greater than the previous value and goes to the right.
// Therefore, searching may require visiting every node.
// Search time in a skewed BST is O(n).
// In a balanced BST, each comparison eliminates approximately
// half of the remaining nodes, giving O(log n) search time.
// As the number of nodes increases, the difference becomes larger.