/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
using namespace std;

struct Node {
    int value;
    Node* left;
    Node* right;
};

Node* createNode(int value) {
    Node* newNode = new Node;

    newNode->value = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

Node* insert(Node* root, int value) {

    if (root == NULL) {
        return createNode(value);
    }

    if (value < root->value) {
        root->left = insert(root->left, value);
    }
    else if (value > root->value) {
        root->right = insert(root->right, value);
    }
    else {
        cout << "Duplicate value! Node not added." << endl;
    }

    return root;
}

Node* search(Node* root, int value) {

    if (root == NULL) {
        return NULL;
    }

    if (root->value == value) {
        return root;
    }

    if (value < root->value) {
        return search(root->left, value);
    }

    return search(root->right, value);
}

Node* findSuccessor(Node* root) {

    Node* current = root;

    while (current->left != nullptr) {
        current = current->left;
    }

    return current;
}

Node* deleteBST(Node* root, int value){
    if ( root == nullptr ){
        return nullptr;
    }

    if (value < root->value){
        root->left = deleteBST(root->left, value);
    }
    else if ( value > root->value){
        root->right = deleteBST(root->right, value);
    }
    else{
        if(root->left == nullptr && root->right==nullptr){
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
            Node* successor = findSuccessor(root->right);
            root->value = successor->value;
            root->right = deleteBST(root->right, successor->value);
        }
    }
    return root;

}

void displayInOrder(Node* root) {

    if (root == NULL) {
        return;
    }

    displayInOrder(root->left);

    cout << "Value: " << root->value << endl;

    displayInOrder(root->right);
}

void deleteCompleteBST(Node* root) {

    if (root == NULL) {
        return;
    }

    deleteCompleteBST(root->left);
    deleteCompleteBST(root->right);

    delete root;
}

int main() {

    Node* root = nullptr;

    // Inserting values
    int values[] = {50, 30, 70, 20, 40, 60, 80, 65};

    for (int i = 0; i < 8; i++) {
        root = insert(root, values[i]);
    }

    cout << "Initial BST (Inorder Traversal):" << endl;
    displayInOrder(root);

    // Deleting 20 (Leaf Node)
    cout << "\nDeleting 20 (Leaf Node):" << endl;
    root = deleteBST(root, 20);
    displayInOrder(root);

    // Deleting 60 (Node with One Child)
    cout << "\nDeleting 60 (Node with One Child):" << endl;
    root = deleteBST(root, 60);
    displayInOrder(root);

    // Deleting 50 (Node with Two Children)
    cout << "\nDeleting 50 (Node with Two Children):" << endl;
    root = deleteBST(root, 50);
    displayInOrder(root);

    // Testing deletion of a missing key
    cout << "\nDeleting 100 (Missing Key):" << endl;
    root = deleteBST(root, 100);
    displayInOrder(root);

    // Testing deletion from an empty tree
    cout << "\nDeleting from an Empty Tree:" << endl;
    Node* emptyRoot = nullptr;
    emptyRoot = deleteBST(emptyRoot, 10);

    if (emptyRoot == nullptr) {
        cout << "Tree is empty. Nothing to delete." << endl;
    }

    // Testing deletion of the only node
    cout << "\nDeleting the Only Node:" << endl;
    Node* singleRoot = createNode(10);

    singleRoot = deleteBST(singleRoot, 10);

    if (singleRoot == nullptr) {
        cout << "Only node deleted. Root is nullptr." << endl;
    }

    // Releasing remaining memory
    deleteCompleteBST(root);

    return 0;
}