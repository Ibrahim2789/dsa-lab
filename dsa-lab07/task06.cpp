/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
using namespace std;

class LinkedDeque{
    private:
    typedef struct node{
        int data;
        node* next;
        node* prev;

        node(int d) : data(d), next(nullptr), prev(nullptr){}
    }* nodeptr;
    node* front = nullptr;
    node* rear = nullptr;

    public:
    void insertFront(int value);
    void insertRear(int value);
    void deleteFront();
    void deleteRear();
    void Display();
    bool isEmpty();
    void clearDeque();
};

void LinkedDeque::insertFront(int value){
    nodeptr n = new node(value);

    if (isEmpty()) {
        front = n;
        rear = n;
    }
    else{
        n->next = front;
        front->prev = n;
        front = n;
    }
}

void LinkedDeque::insertRear(int value){
    nodeptr n = new node(value);

    if (isEmpty()) {
        front = n;
        rear = n;
    }
    else{
        rear->next = n;
        n->prev = rear;
        rear = n;
    }
}

void LinkedDeque::deleteFront(){
    if (isEmpty()) {
        cout<<"The deque is already empty!"<<endl;
        return;
    }
    cout<<"Removed from front: "<<front->data<<endl;
    if (front == rear){
        delete front;
        front = nullptr;
        rear = nullptr;
        return;
    }

    nodeptr temp = front;
    front = front->next;
    front->prev = nullptr;
    delete temp;
}

void LinkedDeque::deleteRear(){
    if (isEmpty()) {
        cout<<"The deque is already empty!"<<endl;
        return;
    }
    cout<<"Removed from rear: "<<rear->data<<endl;
    if (front == rear){
        delete front;
        front = nullptr;
        rear = nullptr;
        return;
    }

    nodeptr temp = rear;
    rear = rear->prev;
    rear->next = nullptr;
    delete temp;
}

bool LinkedDeque::isEmpty(){
    return front == nullptr;
}

void LinkedDeque::clearDeque(){
    nodeptr temp;

    while(!isEmpty()){
        temp = front;
        front=front->next;
        delete temp;
    }
    rear = nullptr;
    cout<<"The deque has been cleared!"<<endl;
}

void LinkedDeque::Display(){
    if (isEmpty()) {
        cout << "The deque is empty!" << endl;
        return;
    }
    nodeptr temp = front;

    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}
int main(){
    LinkedDeque d;
    int choice, value;

    do{
        cout<<"Menu: "<<endl;
        cout<<"1. Insert Front"<<endl;
        cout<<"2. Insert Rear"<<endl;
        cout<<"3. Delete Front"<<endl;
        cout<<"4. Delete Rear"<<endl;
        cout<<"5. Display"<<endl;
        cout<<"6. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;

        switch(choice){
            case 1:
                cout<<"Enter the value: ";
                cin>>value;
                d.insertFront(value);
                break;

            case 2:
                cout<<"Enter the value: ";
                cin>>value;
                d.insertRear(value);
                break;

            case 3:
                d.deleteFront();
                break;

            case 4:
                d.deleteRear();
                break;

            case 5:
                d.Display();
                break;

            case 6:
                d.clearDeque();
                cout<<"Exiting the program"<<endl;
                break;

            default:
                cout<<"Invalid choice!"<<endl;
        }
    }while(choice!=6);

    return 0;
}