/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
    int height;
};

int updateHeight(Node* root){
    if (root==nullptr){
        return 0;
    }

    int leftHeight = updateHeight(root->left);
    int rightHeight = updateHeight(root->right);

    root->height = 1 + max(leftHeight, rightHeight);
    return root->height;
}

int balanceFactor(Node* root){
    if (root == nullptr){
        return 0;
    }

    int leftHeight = (root->left == nullptr) ? 0 : root->left->height;
    int rightHeight = (root->right == nullptr) ? 0 : root->right->height;

    return leftHeight - rightHeight;
}

Node* rightRotate(Node* root){
    Node* newRoot = root->left;
    Node* middleSubTree = newRoot->right;
    root->left = middleSubTree;
    newRoot->right = root;

    updateHeight(root);
    updateHeight(newRoot);
    return newRoot;
}

Node* leftRotate(Node* root){
    Node* newRoot = root->right;
    Node* middleSubTree = newRoot->left;
    root->right = middleSubTree;
    newRoot->left = root;

    updateHeight(root);
    updateHeight(newRoot);
    return newRoot;
}

Node* leftRightRotate(Node* root){
    root->left = leftRotate(root->left);
    root = rightRotate(root);
    return root;
}

Node* rightLeftRotate(Node* root){
    root->right = rightRotate(root->right);
    root = leftRotate(root);
    return root;
}

Node* insertAVL(Node* root, int value){
    if (root==nullptr){
        Node* newNode = new Node;
        newNode->data = value;
        newNode->left = nullptr;
        newNode->right = nullptr;
        newNode->height = 1;
        return newNode;
    }

    if (value < root->data) {
        root->left = insertAVL(root->left, value);
    }
    else if (value > root->data) {
        root->right = insertAVL(root->right, value);
    }
    else {
        return root;
    }

    updateHeight(root);
    int balance = balanceFactor(root);

    //L-L Case
    if ( balance > 1 && value < root->left->data){
        return rightRotate(root);
    }

    //R-R Case
    if( balance < -1 && value > root->right->data){
        return leftRotate(root);
    }

    //L-R Case
    if ( balance > 1 && value > root->left->data){
        return leftRightRotate(root);
    }

    //R-L Case
    if ( balance < -1 && value < root->right->data){
        return rightLeftRotate(root);
    }

    return root;
}

Node* deleteAVL(Node* root, int value){
    if (root == nullptr){
        return nullptr;
    }

    if (value < root->data) {
        root->left = deleteAVL(root->left, value);
    }
    else if (value > root->data) {
        root->right = deleteAVL(root->right, value);
    }
    else {

        if(root->left == nullptr && root->right == nullptr){
            delete root;
            return nullptr;
        }

        else if(root->left == nullptr){
            Node* child = root->right;
            delete root;
            return child;
        }

        else if(root->right == nullptr){
            Node* child = root->left;
            delete root;
            return child;
        }

        else{
            Node* successor = root->right;

            while(successor->left != nullptr){
                successor = successor->left;
            }

            root->data = successor->data;
            root->right = deleteAVL(root->right, successor->data);
        }
    }

    updateHeight(root);
    int balance = balanceFactor(root);

    // L-L Case
    if (balance > 1 && balanceFactor(root->left) >= 0){
        cout << "Right Rotation at node " << root->data << endl;
        return rightRotate(root);
    }

    // L-R Case
    if (balance > 1 && balanceFactor(root->left) < 0){
        cout << "Left-Right Rotation at node " << root->data << endl;
        return leftRightRotate(root);
    }

    // R-R Case
    if (balance < -1 && balanceFactor(root->right) <= 0){
        cout << "Left Rotation at node " << root->data << endl;
        return leftRotate(root);
    }

    // R-L Case
    if (balance < -1 && balanceFactor(root->right) > 0){
        cout << "Right-Left Rotation at node " << root->data << endl;
        return rightLeftRotate(root);
    }


    return root;
}

void displayInOrder(Node* root) {

    if (root == NULL) {
        return;
    }

    displayInOrder(root->left);
    cout<< "Node: " << root->data
        << " | Height: " << root->height
        << " | Balance Factor: " << balanceFactor(root)
        << endl;
    displayInOrder(root->right);
}

void displayPreOrder(Node* root) {

    if (root == NULL) {
        return;
    }

    cout<< "Node: " << root->data
        << " | Height: " << root->height
        << " | Balance Factor: " << balanceFactor(root)
        << endl;
    displayPreOrder(root->left);
    displayPreOrder(root->right);
}

void deleteTree(Node* root) {

    if (root == NULL) {
        return;
    }

    deleteTree(root->left);
    deleteTree(root->right);

    delete root;
}

int main() {

    Node* root = nullptr;

    // Main Task 3 test
    int values[] = {30, 20, 40, 10, 25, 50, 5};

    for (int value : values) {
        root = insertAVL(root, value);
    }

    cout << "\nInitial AVL Tree:" << endl;

    cout << "\nPreorder Traversal:" << endl;
    displayPreOrder(root);

    cout << "\nInorder Traversal:" << endl;
    displayInOrder(root);


    // Delete 50
    cout << "\n\nAfter Deleting 50:" << endl;

    root = deleteAVL(root, 50);

    cout << "\nPreorder Traversal:" << endl;
    displayPreOrder(root);

    cout << "\nInorder Traversal:" << endl;
    displayInOrder(root);


    // Delete 40
    cout << "\n\nAfter Deleting 40:" << endl;

    root = deleteAVL(root, 40);

    cout << "\nPreorder Traversal:" << endl;
    displayPreOrder(root);

    cout << "\nInorder Traversal:" << endl;
    displayInOrder(root);


    // Delete a missing key
    cout << "\n\nDeleting Missing Key 100:" << endl;

    root = deleteAVL(root, 100);

    cout << "\nPreorder Traversal:" << endl;
    displayPreOrder(root);

    cout << "\nInorder Traversal:" << endl;
    displayInOrder(root);

    deleteTree(root);


    // Test an empty tree
    cout << "\n\nTesting Empty Tree:" << endl;

    root = nullptr;
    root = deleteAVL(root, 10);

    if (root == nullptr) {
        cout << "Tree is still empty." << endl;
    }


    // Test a tree with one node
    cout << "\n\nTesting Single Node Tree:" << endl;

    root = insertAVL(root, 10);

    cout << "\nBefore Deletion:" << endl;
    displayPreOrder(root);

    root = deleteAVL(root, 10);

    cout << "\nAfter Deletion:" << endl;

    if (root == nullptr) {
        cout << "Tree is empty." << endl;
    }


    // Test heavy child with balance factor 0
    cout << "\n\nTesting Heavy Child Balance Factor 0:" << endl;

    int testValues[] = {4, 2, 6, 1, 3};

    for (int value : testValues) {
        root = insertAVL(root, value);
    }

    cout << "\nBefore Deleting 6:" << endl;
    displayPreOrder(root);

    root = deleteAVL(root, 6);

    cout << "\nAfter Deleting 6:" << endl;

    cout << "\nPreorder Traversal:" << endl;
    displayPreOrder(root);

    cout << "\nInorder Traversal:" << endl;
    displayInOrder(root);

    deleteTree(root);

    return 0;
}