/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
#include <algorithm>
using namespace std;

void maxHeapify(int arr[], int n, int i){
    if (n == 0){
        cout<<"The heap is empty!"<< endl;
        return;
    }

    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;

    if(left < n && arr[left] > arr[largest]){
        largest = left;
    }
    if(right < n && arr[right] > arr[largest]){
        largest = right;
    }
    if(largest != i){
        swap(arr[i], arr[largest]);
        maxHeapify(arr, n, largest);
    }
}

void buildMaxHeap(int arr[], int n){
    for (int i = n/2 - 1 ; i >= 0 ; i--){
        maxHeapify(arr, n, i);
    }
}

void printArray(int arr[], int n) {

    if (n == 0) {
        cout << "Empty array!" << endl;
        return;
    }

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

void verifyMaxHeap(int arr[], int n) {

    bool valid = true;

    for (int i = 0; i < n / 2; i++) {

        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && arr[i] < arr[left]) {
            valid = false;
        }

        if (right < n && arr[i] < arr[right]) {
            valid = false;
        }
    }

    if (valid) {
        cout << "Valid Max Heap!" << endl;
    }
    else {
        cout << "Invalid Max Heap!" << endl;
    }
}

int main() {

    int arr[] = {35, 12, 43, 8, 51, 27, 19};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original Array: ";
    printArray(arr, n);

    buildMaxHeap(arr, n);

    cout << "Max Heap Array: ";
    printArray(arr, n);

    cout << "Verification: ";
    verifyMaxHeap(arr, n);

    cout << "\nTest 1: Empty Array" << endl;

    int emptyArr[1];
    int n1 = 0;

    buildMaxHeap(emptyArr, n1);
    printArray(emptyArr, n1);

    cout << "\nTest 2: Single Element" << endl;

    int singleArr[] = {25};
    int n2 = 1;

    buildMaxHeap(singleArr, n2);

    printArray(singleArr, n2);
    verifyMaxHeap(singleArr, n2);

    cout << "\nTest 3: Repeated Values" << endl;

    int repeatedArr[] = {10, 10, 20, 20, 5};
    int n3 = sizeof(repeatedArr) / sizeof(repeatedArr[0]);

    buildMaxHeap(repeatedArr, n3);

    printArray(repeatedArr, n3);
    verifyMaxHeap(repeatedArr, n3);

    return 0;
}