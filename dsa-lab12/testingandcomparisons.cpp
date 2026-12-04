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

void bubbleSort(int arr[], int n){
    if (n <= 1) {
        cout << "Array does not require sorting." << endl;
        printArray(arr, n);
        cout << "Total comparisons: 0" << endl;
        cout << "Total swaps: 0" << endl;
        return;
    }

    int comparisons = 0;
    int swaps = 0;

    for (int i = 0; i < n-1; i++){
        for(int j = 0; j < n-1-i; j++){
            comparisons++;

            if( arr[j] > arr[j+1] ){
                swap(arr[j], arr[j+1]);
                swaps++;
            }
        }

        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
    }

    cout << "Total comparisons: " << comparisons << endl;
    cout << "Total swaps: " << swaps << endl;
}

void bubbleSortOptimized(int arr[], int n){
    if (n <= 1) {
        cout << "Array does not require sorting." << endl;
        printArray(arr, n);
        cout << "Total comparisons: 0" << endl;
        cout << "Total swaps: 0" << endl;
        return;
    }

    int comparisons = 0;
    int swaps = 0;

    for (int i = 0; i < n-1; i++){
        bool swapped = false;

        for(int j = 0; j < n-1-i; j++){
            comparisons++;

            if( arr[j] > arr[j+1] ){
                swap(arr[j], arr[j+1]);
                swaps++;
                swapped = true;
            }
        }

        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);

        if (swapped == false){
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

    int comparisons = 0;
    int swaps = 0;

    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;

        for (int j = i+1; j < n; j++) {

            if(arr[j] < arr[minIndex]){
                minIndex = j;
            }
            comparisons++;
        }

        if(i != minIndex) {
            swap(arr[i], arr[minIndex]);
            swaps++;
        }
        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
    }

    cout << "Total comparisons: " << comparisons << endl;
    cout << "Total swaps: " << swaps << endl;
}

void insertionSort(int arr[], int n){
    if (n <= 1) {
        cout << "Array does not require sorting." << endl;
        printArray(arr, n);
        cout << "Total comparisons: 0" << endl;
        cout << "Total shifts: 0" << endl;
        return;
    }

    int comparisons = 0;
    int shifts = 0;

    for (int i = 1; i < n; i++){
        int key = arr[i];
        int j = i-1;

        while (j >= 0) {
            comparisons++;

            if (arr[j] > key) {
                arr[j+1] = arr[j];
                j--;
                shifts++;
            }
            else {
                break;
            }
        }

        arr[j+1] = key;
        cout << "Pass " << i << ": ";
        cout<< "Key: " << key << endl;
        printArray(arr, n);
    }

    cout << "Total comparisons: " << comparisons << endl;
    cout << "Total shifts: " << shifts << endl;
}

int comparisons = 0;
int arraySize = 0;

void printPartitionArray(int arr[], int n, int p) {
    for (int i = 0; i < n; i++) {
        if (i == p)
            cout << "[" << arr[i] << "] ";
        else
            cout << arr[i] << " ";
    }
    cout << endl;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j <= high - 1; j++) {
        comparisons++;

        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);

    int p = i + 1;

    cout << "Pivot: " << pivot << endl;
    cout << "Pivot Index: " << p << endl;
    cout << "Low: " << low << ", High: " << high << endl;
    cout << "Array: ";
    printPartitionArray(arr, arraySize, p);

    cout << "Left range: " << low << " to " << p - 1 << endl;
    cout << "Right range: " << p + 1 << " to " << high << endl;
    cout<<"=============================="<<endl;

    return p;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int p = partition(arr, low, high);

        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}

int main() {
    int single[] = {7};
    int empty[1];

    cout << "========== Mixed Input ==========" << endl;

    int a1[] = {6, 2, 4, 5, 1};
    cout << "\nNormal Bubble Sort:" << endl;
    bubbleSort(a1, 5);

    int a2[] = {6, 2, 4, 5, 1};
    cout << "\nOptimized Bubble Sort:" << endl;
    bubbleSortOptimized(a2, 5);

    int a3[] = {6, 2, 4, 5, 1};
    cout << "\nSelection Sort:" << endl;
    selectionSort(a3, 5);

    int a4[] = {6, 2, 4, 5, 1};
    cout << "\nInsertion Sort:" << endl;
    insertionSort(a4, 5);

    int a5[] = {6, 2, 4, 5, 1};
    comparisons = 0;
    arraySize = 5;
    cout << "\nQuick Sort:" << endl;
    quickSort(a5, 0, 4);
    printArray(a5, 5);
    cout << "Total comparisons: " << comparisons << endl;


    cout << "\n========== Sorted Input ==========" << endl;

    int b1[] = {1, 2, 4, 5, 6};
    cout << "\nNormal Bubble Sort:" << endl;
    bubbleSort(b1, 5);

    int b2[] = {1, 2, 4, 5, 6};
    cout << "\nOptimized Bubble Sort:" << endl;
    bubbleSortOptimized(b2, 5);

    int b3[] = {1, 2, 4, 5, 6};
    cout << "\nSelection Sort:" << endl;
    selectionSort(b3, 5);

    int b4[] = {1, 2, 4, 5, 6};
    cout << "\nInsertion Sort:" << endl;
    insertionSort(b4, 5);

    int b5[] = {1, 2, 4, 5, 6};
    comparisons = 0;
    arraySize = 5;
    cout << "\nQuick Sort:" << endl;
    quickSort(b5, 0, 4);
    printArray(b5, 5);
    cout << "Total comparisons: " << comparisons << endl;


    cout << "\n========== Reverse Sorted Input ==========" << endl;

    int c1[] = {6, 5, 4, 2, 1};
    cout << "\nNormal Bubble Sort:" << endl;
    bubbleSort(c1, 5);

    int c2[] = {6, 5, 4, 2, 1};
    cout << "\nOptimized Bubble Sort:" << endl;
    bubbleSortOptimized(c2, 5);

    int c3[] = {6, 5, 4, 2, 1};
    cout << "\nSelection Sort:" << endl;
    selectionSort(c3, 5);

    int c4[] = {6, 5, 4, 2, 1};
    cout << "\nInsertion Sort:" << endl;
    insertionSort(c4, 5);

    int c5[] = {6, 5, 4, 2, 1};
    comparisons = 0;
    arraySize = 5;
    cout << "\nQuick Sort:" << endl;
    quickSort(c5, 0, 4);
    printArray(c5, 5);
    cout << "Total comparisons: " << comparisons << endl;


    cout << "\n========== Repeated and Negative Values ==========" << endl;

    int d1[] = {4, -1, 4, 2, -1};
    cout << "\nNormal Bubble Sort:" << endl;
    bubbleSort(d1, 5);

    int d2[] = {4, -1, 4, 2, -1};
    cout << "\nOptimized Bubble Sort:" << endl;
    bubbleSortOptimized(d2, 5);

    int d3[] = {4, -1, 4, 2, -1};
    cout << "\nSelection Sort:" << endl;
    selectionSort(d3, 5);

    int d4[] = {4, -1, 4, 2, -1};
    cout << "\nInsertion Sort:" << endl;
    insertionSort(d4, 5);

    int d5[] = {4, -1, 4, 2, -1};
    comparisons = 0;
    arraySize = 5;
    cout << "\nQuick Sort:" << endl;
    quickSort(d5, 0, 4);
    printArray(d5, 5);
    cout << "Total comparisons: " << comparisons << endl;


    cout << "\n========== Single Element ==========" << endl;

    cout << "\nNormal Bubble Sort:" << endl;
    bubbleSort(single, 1);

    int e2[] = {7};
    cout << "\nOptimized Bubble Sort:" << endl;
    bubbleSortOptimized(e2, 1);

    int e3[] = {7};
    cout << "\nSelection Sort:" << endl;
    selectionSort(e3, 1);

    int e4[] = {7};
    cout << "\nInsertion Sort:" << endl;
    insertionSort(e4, 1);

    int e5[] = {7};
    comparisons = 0;
    arraySize = 1;
    cout << "\nQuick Sort:" << endl;
    quickSort(e5, 0, 0);
    printArray(e5, 1);
    cout << "Total comparisons: " << comparisons << endl;


    cout << "\n========== Empty Array ==========" << endl;

    bubbleSort(empty, 0);
    bubbleSortOptimized(empty, 0);
    selectionSort(empty, 0);
    insertionSort(empty, 0);

    comparisons = 0;
    arraySize = 0;
    quickSort(empty, 0, -1);
    printArray(empty, 0);
    cout << "Total comparisons: " << comparisons << endl;

    return 0;
}

// Q1. Discuss which algorithms benefit from sorted input.
// Answer:
// Optimized bubble sort benefits because it stops after one
// pass if no swaps occur. Insertion sort also benefits because
// it performs no shifts when the array is already sorted.
// Normal bubble sort and selection sort do not reduce their
// comparisons for sorted input. Quick sort with the last
// element as pivot performs poorly on sorted input.


// Q2. Compare best- and worst-case time, stability and auxiliary space.
// Answer:
// Normal Bubble Sort:
// Best Case: O(n^2)
// Worst Case: O(n^2)
// Stability: Stable
// Auxiliary Space: O(1)
//
// Optimized Bubble Sort:
// Best Case: O(n)
// Worst Case: O(n^2)
// Stability: Stable
// Auxiliary Space: O(1)
//
// Selection Sort:
// Best Case: O(n^2)
// Worst Case: O(n^2)
// Stability: Unstable
// Auxiliary Space: O(1)
//
// Insertion Sort:
// Best Case: O(n)
// Worst Case: O(n^2)
// Stability: Stable
// Auxiliary Space: O(1)
//
// Quick Sort:
// Best Case: O(n log n)
// Worst Case: O(n^2)
// Stability: Unstable
// Auxiliary Space: O(log n) average due to recursion stack.
// Worst Case: O(n) recursion stack space.


// Q3. Include the recursion stack when describing quick sort space.
// Answer:
// Quick sort uses extra memory for recursive function calls.
// Its recursion stack requires O(log n) space on average.
// In the worst case, highly unbalanced partitions create
// a recursion depth of O(n), requiring O(n) stack space.


// Q4. Keep swaps and insertion-sort shifts as separate measures.
// Answer:
// Swaps and shifts are different operations.
// Bubble sort and selection sort count swaps.
// Insertion sort counts shifts when moving elements to
// create space for the key. These should be recorded separately.