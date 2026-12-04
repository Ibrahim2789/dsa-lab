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

void testCase(const int original[], int n) {
    int arr1[10];
    int arr2[10];

    for (int i = 0; i < n; i++) {
        arr1[i] = original[i];
        arr2[i] = original[i];
    }

    cout << "\nOriginal array: ";
    printArray(arr1, n);

    cout << "\nNormal Bubble Sort: " << endl;
    bubbleSort(arr1, n);

    cout << "\nOptimized Bubble Sort: " << endl;
    bubbleSortOptimized(arr2, n);
}

int main() {
    int arr1[] = {5, 1, 4, 2, 8};
    int arr2[] = {1, 2, 4, 5, 8};
    int arr3[] = {8, 5, 4, 2, 1};
    int arr4[] = {4, 2, 4, 1, 2};
    int arr5[1] = {0};
    int arr6[] = {7};

    testCase(arr1, 5);
    testCase(arr2, 5);
    testCase(arr3, 5);
    testCase(arr4, 5);
    testCase(arr5, 0);
    testCase(arr6, 1);

    return 0;
}

// Q1. Why does the optimized version need only one pass on sorted input?
// When the array is already sorted, every adjacent pair is in the
// correct order, so no swaps are performed during the first pass.
// The swapped flag remains false, indicating that the array is
// already sorted. Therefore, the algorithm stops without performing
// any additional passes.