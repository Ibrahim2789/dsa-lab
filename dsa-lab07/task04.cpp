/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
using namespace std;

class CircularQueue {
    private:
    int studentIDs[5];
    int front = -1;
    int rear = -1;

    public:
    void Enqueue(int value);
    void Dequeue();
    void Peek();
    void Display();
    bool isEmpty();
    bool isFull();
    void rotateTurn();
};

void CircularQueue::Enqueue(int value){
    if (isFull()) {
        cout << "Queue is full!" << endl;
        return;
    }

    if (isEmpty()) {
        front = 0;
        rear = 0;
    }
    else{
        rear = (rear + 1) % 5;
    }

    studentIDs[rear] = value;
}

void CircularQueue::Dequeue(){
    if (isEmpty()){
        cout<<"The queue is already empty!"<<endl;
        return;
    }

    if (front == rear){
        cout<<"One student should remain in the queue!"<<endl;
        return;
    }

    cout << "Removed: " << studentIDs[front] << endl;
    front = (front + 1) % 5;
}

void CircularQueue::Peek(){
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }

    cout<<studentIDs[front];
}
bool CircularQueue::isFull(){
    return (rear + 1) % 5 == front;
}

bool CircularQueue::isEmpty(){
    return front == -1;
}


void CircularQueue::Display(){
    if (isEmpty()) {
        cout<<"The queue is empty!"<<endl;
        return;
    }

    int i = front;

    while(true){
        cout<<studentIDs[i]<<" ";

        if(i == rear){
            break;
        }
        i = (i + 1) % 5;
    }

    cout << endl;
}

void CircularQueue::rotateTurn(){
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }

    int temp = studentIDs[front];
    front = (front + 1) % 5;
    rear = (rear + 1) % 5;
    studentIDs[rear] = temp;

    cout<<"ID served: "<<temp<<endl;
    cout<<"Updated Queue: ";
    Display();
}

int main(){
    CircularQueue q;

    q.Enqueue(101);
    q.Enqueue(102);
    q.Enqueue(103);

    cout << "Initial Queue: ";
    q.Display();

    cout << "After First Turn:" << endl;
    q.rotateTurn();

    cout << "After Second Turn:" << endl;
    q.rotateTurn();

    return 0;
}