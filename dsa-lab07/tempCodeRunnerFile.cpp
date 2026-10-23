/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
using namespace std;

class CircularQueue {
    private:
    int items[5];
    int front = -1;
    int rear = -1;

    public:
    void Enqueue(int value);
    void Dequeue();
    void Peek();
    void Display();
    bool isEmpty();
    bool isFull();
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
    else {
        rear = (rear + 1) % 5;
    }

    items[rear] = value;
}
void CircularQueue::Dequeue(){
    if (isEmpty()){
        cout<<"The queue is already empty!"<<endl;
        return;
    }
    cout << "Removed: " << items[front] << endl;

    if (front == rear){
        front = -1;
        rear = -1;
        return;
    }

    front = (front + 1) % 5;
}

void CircularQueue::Peek(){
    if (isEmpty()) {
        cout << "The queue is empty!" << endl;
        return;
    }

    cout<<items[front];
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
        cout<<items[i]<<" ";

        if(i == rear){
            break;
        }
        i = (i + 1) % 5;
    }

    cout << endl;
}

int main() {
    CircularQueue q;

    q.Enqueue(10);
    q.Enqueue(20);
    q.Enqueue(30);
    q.Enqueue(40);
    q.Enqueue(50);

    q.Dequeue();
    q.Dequeue();

    q.Enqueue(60);
    q.Enqueue(70);

    q.Display();

    q.Enqueue(80);

    q.Dequeue();
    q.Dequeue();
    q.Dequeue();
    q.Dequeue();
    q.Dequeue();

    q.Display();

    q.Dequeue();

    q.Enqueue(90);
    q.Display();

    return 0;
}