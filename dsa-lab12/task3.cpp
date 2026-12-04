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

int main() {

    int arr1[] = {6, 2, 4, 5, 1};
    cout << "Insertion Sort:" << endl;
    insertionSort(arr1, 5);

    cout << endl;

    int arr2[] = {1, 2, 4, 5, 6};
    cout << "Sorted Input:" << endl;
    insertionSort(arr2, 5);

    cout << endl;

    int arr3[] = {5, 4, 3, 2, 1};
    cout << "Reverse Sorted Input:" << endl;
    insertionSort(arr3, 5);

    cout << endl;

    int arr4[] = {1, 2, 4, 3, 5};
    cout << "Nearly Sorted Input:" << endl;
    insertionSort(arr4, 5);

    return 0;
}

// Q1. Explain why sorted input needs no shifts.
// Answer:
// Sorted input needs no shifts because every element is already
// greater than or equal to the elements before it.
// Therefore, the key is placed back in its original position.

// Q2. Why insertion sort works well for nearly sorted input?
// Answer:
// Insertion sort works well for nearly sorted input because
// only a few elements are out of their correct positions.
// Therefore, only a small number of shifts are required.

// Q3. Explain the stability of insertion sort.
// Answer:
// Using arr[j] > key preserves the order of equal elements
// because equal elements are not shifted past each other.
// Using >= could shift equal elements and make the algorithm unstable.