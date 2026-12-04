/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
#include <algorithm>
using namespace std;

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

void bubbleSort(int arr[], int n) {
    if (n <= 1) {
        cout << "Array does not require sorting." << endl;
        printArray(arr, n);
        cout << "Total comparisons: 0" << endl;
        cout << "Total swaps: 0" << endl;
        return;
    }

    int comparisons = 0;
    int swaps = 0;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            comparisons++;

            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swaps++;
            }
        }

        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
    }

    cout << "Total comparisons: " << comparisons << endl;
    cout << "Total swaps: " << swaps << endl;
}

void bubbleSortOptimized(int arr[], int n) {
    if (n <= 1) {
        cout << "Array does not require sorting." << endl;
        printArray(arr, n);
        cout << "Total comparisons: 0" << endl;
        cout << "Total swaps: 0" << endl;
        return;
    }

    int comparisons = 0;
    int swaps = 0;

    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;

        for (int j = 0; j < n - 1 - i; j++) {
            comparisons++;

            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swaps++;
                swapped = true;
            }
        }

        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);

        if (swapped == false) {
            break;
        }
    }

    cout << "Total comparisons: " << comparisons << endl;
    cout << "Total swaps: " << swaps << endl;
}

void selectionSort(int arr[], int n){
    if (n <= 1) {
        cout << "Array does not require sorting." << endl;
        printArray(arr, n);
        cout << "Total comparisons: 0" << endl;
        cout << "Total swaps: 0" << endl;
        return;
    }

    int minIndex = 0;
    int comparsionCount = 0;
    int swapCount = 0;

    for (int i = 0; i < n-1; i++){
        minIndex = i;
        for (int j = i+1; j < n; j++){
            if(arr[j] < arr[minIndex]){
                minIndex = j;
            }
            comparsionCount++;
        }
        if(i != minIndex){
            swap(arr[minIndex], arr[i]);
            swapCount++;
        }

        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
    }
    cout << "Total comparisons: " << comparsionCount << endl;
    cout << "Total swaps: " << swapCount << endl;
}

void testCase(const int original[], int n) {
    int arr1[10], arr2[10], arr3[10];

    for (int i = 0; i < n; i++) {
        arr1[i] = original[i];
        arr2[i] = original[i];
        arr3[i] = original[i];
    }

    cout << "\nOriginal Array: ";
    printArray(arr1, n);

    cout << "\n--- Normal Bubble Sort ---\n";
    bubbleSort(arr1, n);

    cout << "\n--- Optimized Bubble Sort ---\n";
    bubbleSortOptimized(arr2, n);

    cout << "\n--- Selection Sort ---\n";
    selectionSort(arr3, n);
}

int main() {

    int arr1[] = {5, 1, 4, 2, 8};
    int arr2[] = {1, 2, 4, 5, 8};
    int arr3[] = {8, 5, 4, 2, 1};
    int arr4[] = {4, 2, 4, 1, 2};
    int arr5[1] = {0};
    int arr6[] = {7};

    cout << "\nTest 1: Normal Array"<< endl;
    testCase(arr1, 5);

    cout << "\nTest 2: Already Sorted Array"<< endl;
    testCase(arr2, 5);

    cout << "\nTest 3: Reverse Sorted Array"<< endl;
    testCase(arr3, 5);

    cout << "\nTest 4: Repeated Values"<< endl;
    testCase(arr4, 5);

    cout << "\nTest 5: Empty Array"<< endl;
    testCase(arr5, 0);

    cout << "\nTest 6: Single Element"<< endl;
    testCase(arr6, 1);

    return 0;
}


// Q1. Why does selection sort still scan sorted input?
// Selection sort searches the entire unsorted portion in every pass
// to find the minimum element.
// It does not have a mechanism to detect whether the array is
// already sorted.
// Therefore, it always performs n(n-1)/2 comparisons,
// even when the input array is already sorted.


// Q2. Why does selection sort perform at most n - 1 swaps for n >= 1?
// Selection sort performs n - 1 passes.
// In each pass, it performs at most one swap to place the minimum
// element at its correct position.
// Therefore, the maximum number of swaps is n - 1.
// If the minimum is already at the correct index, no swap is performed.


// Q3. Record comparisons and swaps for all three implementations.
//
// Input: {5, 1, 4, 2, 8}
// Normal Bubble Sort:     10 comparisons, 4 swaps
// Optimized Bubble Sort:   9 comparisons, 4 swaps
// Selection Sort:         10 comparisons, 2 swaps
//
// Input: {1, 2, 4, 5, 8}
// Normal Bubble Sort:     10 comparisons, 0 swaps
// Optimized Bubble Sort:   4 comparisons, 0 swaps
// Selection Sort:         10 comparisons, 0 swaps
//
// Input: {8, 5, 4, 2, 1}
// Normal Bubble Sort:     10 comparisons, 10 swaps
// Optimized Bubble Sort:  10 comparisons, 10 swaps
// Selection Sort:         10 comparisons, 2 swaps
//
// Input: {4, 2, 4, 1, 2}
// Normal Bubble Sort:     10 comparisons, 6 swaps
// Optimized Bubble Sort:  10 comparisons, 6 swaps
// Selection Sort:         10 comparisons, 2 swaps


// Q4. Compare the stability of Heap Sort, Bubble Sort
// and Selection Sort.
//
// Bubble Sort is stable because it swaps adjacent elements
// only when the left element is greater than the right element.
// Equal elements maintain their original relative order.
//
// Selection Sort is generally unstable because swapping the
// minimum element with the first unsorted element can change
// the relative order of equal elements.
//
// Heap Sort is unstable because exchanging the root with the
// last element can change the relative order of equal elements.


// Q5. Compare the worst-case time complexity of the three sorts.
//
// Heap Sort: O(n log n)
// Bubble Sort: O(n^2)
// Selection Sort: O(n^2)


// Q6. Use equal-key records to explain stability.
//
// Consider three records:
// { (2, A), (2, B), (1, C) }
//
// A stable sorting algorithm preserves the original relative order
// of records having equal keys.
// Therefore, after sorting, (2, A) must appear before (2, B).
//
// Bubble Sort preserves this order because it does not swap
// equal elements.
//
// Selection Sort and Heap Sort may change the relative order
// of equal-key records because they perform non-adjacent exchanges.
//
// For example, Selection Sort may produce:
// { (1, C), (2, B), (2, A) }
// This changes the original order of A and B.


// Q7. Identify the extra space used by your heapify implementation.
//
// My maxHeapify() implementation uses recursion.
// Each recursive call uses stack space.
// The maximum recursion depth is proportional to the height
// of the heap.
// Therefore, its auxiliary space is O(log n).
