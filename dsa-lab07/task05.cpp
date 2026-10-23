/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
using namespace std;

class ArrayDeque {
    private:
    int items[5];
    int front = -1;
    int rear = -1;

    public:
    void insertFront(int value);
    void insertRear(int value);
    void deleteFront();
    void deleteRear();
    bool isEmpty();
    bool isFull();
    void display();
};


void ArrayDeque::insertFront(int value) {

    if (isFull()) {
        cout << "Queue is full!" << endl;
        return;
    }

    if (isEmpty()) {
        front = 0;
        rear = 0;
    }
    else {
        front = (front - 1 + 5) % 5;
    }

    items[front] = value;
}

void ArrayDeque::insertRear(int value) {

    if (isFull()) {
        cout << "Queue is full!" << endl;
        return;
    }

    if (isEmpty()) {
        front = 0;
        rear = 0;
    }
    else {
        rear = (rear + 1) % 5;
    }

    items[rear] = value;
}

void ArrayDeque::deleteFront(){
    if (isEmpty()){
        cout<<"The queue is already empty!"<<endl;
        return;
    }
    cout << "Removed from front: " << items[front] << endl;

    if (front == rear){
        front = -1;
        rear = -1;
        return;
    }

    front = (front+1)%5;
}

void ArrayDeque::deleteRear(){
    if (isEmpty()){
        cout<<"The queue is already empty!"<<endl;
        return;
    }
    cout << "Removed from rear: " << items[rear] << endl;

    if (front == rear){
        front = -1;
        rear = -1;
        return;
    }

    rear = (rear-1+5)%5;
}

bool ArrayDeque::isFull(){
    return (rear + 1) % 5 == front;
}

bool ArrayDeque::isEmpty(){
    return front == -1;
}

void ArrayDeque::display(){
    if(isEmpty()){
        cout << "The deque is empty!" << endl;
        return;
    }

    int i = front;

    while(true){
        cout<<items[i]<<" ";

        if(i == rear){
            break;
        }

        i=(i + 1)%5;
    }

    cout << endl;
}

int main() {
    ArrayDeque d;

    d.insertRear(20);
    d.insertFront(10);
    d.insertRear(30);
    cout<<"Deque: ";
    d.display();

    d.deleteRear();
    d.deleteFront();
    cout<<"After deleting from rear and front: ";
    d.display();

    d.insertFront(5);
    d.insertRear(30);
    d.insertRear(40);
    d.insertFront(1);
    cout << "Deque: ";
    d.display();

    d.insertFront(0);
    d.insertRear(50);

    cout<<"Deleting all elements:"<<endl;
    d.deleteFront();
    d.deleteRear();
    d.deleteFront();
    d.deleteRear();
    d.deleteFront();

    cout<<"Deque after deleting all elements: ";
    d.display();

    d.deleteFront();
    d.deleteRear();

    cout<<"Testing deletion of the only element from the front:"<<endl;
    d.insertRear(100);
    d.deleteFront();
    d.display();

    cout<<"Testing deletion of the only element from the rear:"<<endl;
    d.insertRear(200);
    d.deleteRear();
    d.display();

    return 0;
}