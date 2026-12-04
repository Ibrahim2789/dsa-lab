/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
#include <algorithm>
using namespace std;

void maxHeapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest]) {
        largest = left;
    }

    if (right < n && arr[right] > arr[largest]) {
        largest = right;
    }

    if (largest != i) {
        swap(arr[i], arr[largest]);
        maxHeapify(arr, n, largest);
    }
}

void buildMaxHeap(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) {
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

void heapSort(int arr[], int n) {

    if (n <= 1) {
        cout << "Array does not require sorting." << endl;
        printArray(arr, n);
        return;
    }

    buildMaxHeap(arr, n);

    cout << "Max Heap: ";
    printArray(arr, n);

    for (int i = n - 1; i > 0; i--) {

        swap(arr[0], arr[i]);
        maxHeapify(arr, i, 0);

        cout << "Pass " << n - i << ": ";

        for (int j = 0; j < n; j++) {

            if (j == i) {
                cout << "| ";
            }

            cout << arr[j] << " ";
        }

        cout << endl;
    }
}

int main() {

    int arr[] = {35, 12, 43, 8, 51, 27, 19};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original Array: ";
    printArray(arr, n);

    cout << "\nHeap Sort Process:" << endl;
    heapSort(arr, n);

    cout << "\nFinal Sorted Array: ";
    printArray(arr, n);

    cout << "\nTest 1: Already Sorted" << endl;
    int arr1[] = {1, 2, 3, 4, 5};
    heapSort(arr1, 5);

    cout << "Result: ";
    printArray(arr1, 5);

    cout << "\nTest 2: Reverse Sorted" << endl;
    int arr2[] = {5, 4, 3, 2, 1};
    heapSort(arr2, 5);

    cout << "Result: ";
    printArray(arr2, 5);

    cout << "\nTest 3: Repeated Values" << endl;
    int arr3[] = {10, 20, 10, 5, 20};
    heapSort(arr3, 5);

    cout << "Result: ";
    printArray(arr3, 5);

    cout << "\nTest 4: Empty Array" << endl;
    int arr4[1];
    heapSort(arr4, 0);

    cout << "\nTest 5: Single Element" << endl;
    int arr5[] = {25};
    heapSort(arr5, 1);

    cout << "Result: ";
    printArray(arr5, 1);

    return 0;
}

/*
Q1. Why does a max heap produce ascending output?

Ans:
A max heap stores the largest element at its root.
We swap the root with the last element of the active heap,
placing the largest element at its correct position.
We repeat this process until all elements are sorted.
The result is ascending order.


Q2. Why is buildMaxHeap() not needed after every exchange?

Ans:
After swapping the root with the last element,
only the root may violate the max-heap property.
The remaining subtrees are already valid heaps.
Therefore, maxHeapify() at index 0 is sufficient
to restore the max-heap property.


Q3. Why is bottom-up heap construction O(n)?

Ans:
Most nodes are near the leaves and require very little work.
Only a few nodes near the root require more adjustments.
The total work of bottom-up heap construction is
proportional to the number of elements.
Therefore, its time complexity is O(n).


Q4. Why is heap sort O(n log n) in the worst case?

Ans:
Building the max heap takes O(n) time.
There are approximately n root exchanges, and each
heapify operation takes at most O(log n) time.
Therefore:

O(n) + O(n log n) = O(n log n)
*/