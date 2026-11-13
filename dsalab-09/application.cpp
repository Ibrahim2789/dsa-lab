/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
#include <string>
using namespace std;

// BST is suitable for storing students because it organizes records
// by roll number and allows sorted display.

// Linked List-based Stack is suitable for search history because
// it follows LIFO and supports dynamic memory allocation.

struct Student {
    int rollNo;
    string name;
    Student* left;
    Student* right;
};

Student* createStudent(int rollNo, string name) {
    Student* newNode = new Student;

    newNode->rollNo = rollNo;
    newNode->name = name;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Worst-case time complexity: O(n), when the BST becomes skewed.
Student* insertStudent(Student* root, int rollNo, string name) {

    if (root == NULL) {
        return createStudent(rollNo, name);
    }

    if (rollNo < root->rollNo) {
        root->left = insertStudent(root->left, rollNo, name);
    }
    else if (rollNo > root->rollNo) {
        root->right = insertStudent(root->right, rollNo, name);
    }
    else {
        cout << "Duplicate roll number! Student not added." << endl;
    }

    return root;
}

// Worst-case time complexity: O(n), when the BST becomes skewed.
Student* searchStudent(Student* root, int rollNo) {

    if (root == NULL) {
        return NULL;
    }

    if (root->rollNo == rollNo) {
        return root;
    }

    if (rollNo < root->rollNo) {
        return searchStudent(root->left, rollNo);
    }

    return searchStudent(root->right, rollNo);
}

void displayStudents(Student* root) {

    if (root == NULL) {
        return;
    }

    displayStudents(root->left);

    cout << "Roll Number: " << root->rollNo
         << " | Name: " << root->name << endl;

    displayStudents(root->right);
}

void deleteBST(Student* root) {

    if (root == NULL) {
        return;
    }

    deleteBST(root->left);
    deleteBST(root->right);

    delete root;
}

class LinkedStack {
private:
    typedef struct node {
        int data;
        node* next;

        node(int value) : data(value), next(nullptr) {}
    } *nodeptr;

    nodeptr top = nullptr;

public:
    void Push(int value);
    void Pop();
    void Peek();
    void Display();
    bool IsEmpty();
    void ClearStack();
};

// Push: O(1)
void LinkedStack::Push(int value) {
    nodeptr n = new node(value);
    n->next = top;
    top = n;
}

// Pop: O(1)
void LinkedStack::Pop() {
    if (IsEmpty()) {
        cout << "The Search History is empty!" << endl;
        return;
    }

    nodeptr temp = top;
    top = top->next;

    cout << "Popped element: " << temp->data << endl;
    delete temp;
}

// Peek: O(1)
void LinkedStack::Peek() {
    if (IsEmpty()) {
        cout << "The Search History is empty!" << endl;
        return;
    }

    cout << "Top element: " << top->data << endl;
}

// Display: O(n)
void LinkedStack::Display() {
    if (IsEmpty()) {
        cout << "The Search History is empty!" << endl;
        return;
    }

    nodeptr temp = top;

    cout << "Stack elements: ";

    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

// IsEmpty: O(1)
bool LinkedStack::IsEmpty() {
    return top == nullptr;
}

// ClearStack: O(n)
void LinkedStack::ClearStack() {
    if (IsEmpty()) {
        cout << "The Search History is already empty!" << endl;
        return;
    }
    nodeptr temp;

    while (top != nullptr) {
        temp = top;
        top = top->next;
        delete temp;
    }

    cout<< "The Search History is cleared successfully!" << endl;
}

int main() {
    LinkedStack searchHistory;
    Student* root = NULL;

    int choice, rollNo;
    string name;

    do {
        cout << "\n===== Student Management System =====\n";
        cout << "1. Add Student"<<endl;
        cout << "2. Search Student"<<endl;
        cout << "3. Display All Students"<<endl;
        cout << "4. Search history"<<endl;
        cout << "5. Exit"<<endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                cout << "Enter Roll Number: ";
                cin >> rollNo;

                cin.ignore();

                cout << "Enter Student Name: ";
                getline(cin, name);

                root = insertStudent(root, rollNo, name);
                break;

            case 2: {
                cout << "Enter Roll Number to search: ";
                cin >> rollNo;

                Student* result = searchStudent(root, rollNo);

                if (result != NULL) {
                    cout << "\nStudent Found!\n";
                    cout << "Roll Number: " << result->rollNo << endl;
                    cout << "Name: " << result->name << endl;
                    searchHistory.Push(rollNo);
                }
                else {
                    cout << "Student not found!" << endl;
                }

                break;
            }

            case 3:
                if (root == NULL) {
                    cout << "No students registered!" << endl;
                }
                else {
                    cout << "\n===== Student Records =====\n";
                    displayStudents(root);
                }
                break;

            case 4:
                {
                    int choice = 0;
                    cout << "\n===== Search History Menu =====\n";
                    cout << "1. Display Search History"<<endl;
                    cout << "2. Search the most recent Search"<<endl;
                    cout << "3. Remove the most recent Search"<<endl;
                    cout << "Enter your choice: ";
                    cin >> choice;

                    switch(choice){
                        case 1:
                            cout << "\n===== Search History ====="<<endl;
                            searchHistory.Display();
                            break;
                        case 2:
                            searchHistory.Peek();
                            break;
                        case 3:
                            searchHistory.Pop();
                            break;
                        default:
                            cout << "Invalid choice! Try again." << endl;
                            break;
                    }
                }
                break;
            case 5:
                deleteBST(root);
                searchHistory.ClearStack();
                cout << "Memory released. Program exited." << endl;
                break;

            default:
                cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 5);

    return 0;
}