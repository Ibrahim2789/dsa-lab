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

int main() {

    int arr1[] = {6, 2, 4, 5, 1};
    int n1 = 5;

    cout << "Normal Bubble Sort: " << endl;
    bubbleSort(arr1, n1);

    cout << endl;

    int arr2[] = {6, 2, 4, 5, 1};
    int n2 = 5;

    cout << "Optimized Bubble Sort: " << endl;
    bubbleSortOptimized(arr2, n2);

    cout << endl;

    int arr3[] = {1, 2, 4, 5, 6};
    int n3 = 5;

    cout << "Normal Bubble Sort (Already Sorted): " << endl;
    bubbleSort(arr3, n3);

    cout << endl;

    int arr4[] = {1, 2, 4, 5, 6};
    int n4 = 5;

    cout << "Optimized Bubble Sort (Already Sorted): " << endl;
    bubbleSortOptimized(arr4, n4);

    return 0;
}

// Explain why the optimized version stops early?
// Answer:
// Optimized bubble sort stops early when no swaps occur during a pass.
// The swapped flag remains false if the array is already sorted.
// This means no adjacent elements need exchanging, so the algorithm breaks
// out of the loop instead of performing unnecessary passes.