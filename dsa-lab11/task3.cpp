/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
#include <algorithm>
using namespace std;

struct Job {
    int id;
    int priority;
};

void maxHeapify(Job heap[], int size, int i){
    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;

    if(left < size && heap[left].priority > heap[largest].priority){
        largest = left;
    }
    if(right < size && heap[right].priority > heap[largest].priority){
        largest = right;
    }
    if(largest != i){
        swap(heap[i], heap[largest]);
        maxHeapify(heap, size, largest);
    }
}

bool insertJob(Job heap[], int& size, int capacity, Job item){
    if(size == capacity){
        return false;
    }

    int i = size;
    heap[size] = item;
    size++;

    while(i > 0){
        int parent = (i-1)/2;

        if(heap[i].priority <= heap[parent].priority){
            break;
        }

        swap(heap[i], heap[parent]);
        i = parent;
    }
    return true;
}

bool peekJob(const Job heap[], int size, Job& item){
    if(size == 0){
        return false;
    }

    item = heap[0];
    return true;
}

bool removeJob(Job heap[], int& size, Job& item){
    if(size == 0){
        return false;
    }

    item = heap[0];
    heap[0] = heap[size-1];
    size--;

    if(size > 0){
        maxHeapify(heap, size, 0);
    }
    return true;
}

void displayHeap(const Job heap[], int size) {

    if (size == 0) {
        cout << "The heap is empty!" << endl;
        return;
    }

    cout << "\nJobs in Heap Order:\n";

    for (int i = 0; i < size; i++) {

        cout << "ID: " << heap[i].id
             << "  Priority: " << heap[i].priority
             << endl;
    }
}

int main() {

    const int capacity = 4;

    Job heap[capacity];
    int size = 0;

    int choice;

    do {

        cout << "\n===== JOB PRIORITY QUEUE =====" << endl;
        cout << "1. Insert Job" << endl;
        cout << "2. Peek Job" << endl;
        cout << "3. Remove Job" << endl;
        cout << "4. Display Heap" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1: {
                Job item;

                cout << "Enter Job ID: ";
                cin >> item.id;

                cout << "Enter Job Priority: ";
                cin >> item.priority;

                if (insertJob(heap, size, capacity, item)) {
                    cout << "Job inserted successfully!" << endl;
                }
                else {
                    cout << "The priority queue is full!" << endl;
                }

                break;
            }

            case 2: {
                Job item;
                int oldSize = size;

                if (peekJob(heap, size, item)) {

                    cout << "Highest Priority Job:" << endl;
                    cout << "ID: " << item.id
                         << "  Priority: " << item.priority << endl;

                    cout << "Queue size before peek: " << oldSize << endl;
                    cout << "Queue size after peek: " << size << endl;
                }
                else {
                    cout << "The priority queue is empty!" << endl;
                }

                break;
            }

            case 3: {
                Job item;

                if (removeJob(heap, size, item)) {

                    cout << "Removed Job:" << endl;
                    cout << "ID: " << item.id
                         << "  Priority: " << item.priority << endl;
                }
                else {
                    cout << "The priority queue is empty!" << endl;
                }

                break;
            }

            case 4:
                displayHeap(heap, size);
                cout << "Current size: " << size << endl;
                break;

            case 5:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}

/*
Q1. Explain the worst-case time complexity of insertion.

Ans:
Insertion takes O(log n) time in the worst case.
A new job is inserted at the end of the heap and moves
upward until the max-heap property is restored.
The maximum number of levels traversed is O(log n).


Q2. Explain the worst-case time complexity of removal.

Ans:
Removal takes O(log n) time in the worst case.
The root is replaced with the last element, and
maxHeapify() moves it downward to restore the heap property.
The maximum number of levels traversed is O(log n).


Q3. What is the time complexity of peek?

Ans:
Peek takes O(1) time because the highest-priority job
is always stored at the root (index 0).
We simply return the root without modifying the heap.


Q4. How does a priority queue differ from a normal FIFO queue?

Ans:
A normal FIFO queue processes elements in the order
they were inserted (First In, First Out).

A priority queue processes elements according to
their priority. The job with the highest priority
is removed first, regardless of insertion order.
*/