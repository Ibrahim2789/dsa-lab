/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
using namespace std;

class LinkedQueue{
    private:
    typedef struct node{
        int data;
        node* next;

        node(int d) : data(d), next(nullptr){}
    }* nodeptr;
    node* front = nullptr;
    node* rear = nullptr;

    public:
    void Enqueue(int value);
    void Dequeue();
    void Peek();
    void Display();
    bool isEmpty();
    void clearQueue();
};

void LinkedQueue::Enqueue(int value){
    node* n = new node(value);

    if (isEmpty()) {
        front = n;
        rear = n;
    }
    else {
        rear->next = n;
        rear = n;
    }
}

void LinkedQueue::Dequeue(){
    if (isEmpty()) {
        cout<<"The queue is already empty!"<<endl;
        return;
    }

    nodeptr temp = front;
    cout<<"Removed: "<<temp->data<<endl;
    front = front->next;
    delete temp;

    if (front == nullptr) {
        rear = nullptr;
    }
}
void LinkedQueue::Peek(){
    if (isEmpty()) {
        cout<<"The queue is empty!"<<endl;
        return;
    }

    cout<<front->data<<endl;
}
bool LinkedQueue::isEmpty(){
    return front == nullptr;
}

void LinkedQueue::Display(){
    if (isEmpty()) {
        cout << "The queue is empty!" << endl;
        return;
    }

    nodeptr temp = front;
    while(temp!=nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

void LinkedQueue::clearQueue(){
    nodeptr temp;

    while(!isEmpty()){
        temp = front;
        front=front->next;
        delete temp;
    }
    rear = nullptr;
    cout<<"The queue has been cleared!"<<endl;
}

int main() {
    LinkedQueue q;

    q.Dequeue();
    q.Peek();
    q.Display();

    q.Enqueue(10);
    q.Enqueue(20);
    q.Enqueue(30);

    q.Dequeue();
    q.Display();
    q.Peek();

    q.Dequeue();
    q.Dequeue();

    q.Display();

    q.Dequeue();

    q.Enqueue(40);
    q.Display();
    q.Peek();

    q.clearQueue();

    return 0;
}