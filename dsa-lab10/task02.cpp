/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
#include <algorithm>
#include <string>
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

    int sequences[4][3] = {
        {30, 20, 10},
        {10, 20, 30},
        {30, 10, 20},
        {10, 30, 20}
    };

    string cases[4] = {"LL", "RR", "LR", "RL"};

    for (int i = 0; i < 4; i++) {

        Node* root = nullptr;

        cout << "\n" << cases[i] << " Case" << endl;

        for (int j = 0; j < 3; j++) {
            root = insertAVL(root, sequences[i][j]);
        }

        cout << "\nPreorder Traversal:" << endl;
        displayPreOrder(root);

        cout << "\nInorder Traversal:" << endl;
        displayInOrder(root);

        deleteTree(root);
    }

    return 0;
}