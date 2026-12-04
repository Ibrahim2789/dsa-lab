/*
    Name: Muhammad Ibrahim
    CMS ID: 540051
    Section: BsCS-2k25-D
*/
#include <iostream>
#include <algorithm>
using namespace std;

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

int main() {

    int arr1[] = {6, 2, 4, 5, 3};
    arraySize = 5;
    comparisons = 0;

    cout << "Quick Sort:" << endl;
    quickSort(arr1, 0, 4);
    cout << "Sorted Array: ";
    printArray(arr1, 5);
    cout << "Total comparisons: " << comparisons << endl;

    cout << endl;

    int arr2[] = {1, 2, 3, 4, 5};
    arraySize = 5;
    comparisons = 0;

    cout << "Already Sorted:" << endl;
    quickSort(arr2, 0, 4);
    cout << "Sorted Array: ";
    printArray(arr2, 5);
    cout << "Total comparisons: " << comparisons << endl;

    cout << endl;

    int arr3[] = {5, 4, 3, 2, 1};
    arraySize = 5;
    comparisons = 0;

    cout << "Reverse Sorted:" << endl;
    quickSort(arr3, 0, 4);
    cout << "Sorted Array: ";
    printArray(arr3, 5);
    cout << "Total comparisons: " << comparisons << endl;

    cout << endl;

    int arr4[] = {3, 3, 3, 3, 3};
    arraySize = 5;
    comparisons = 0;

    cout << "All Equal Elements:" << endl;
    quickSort(arr4, 0, 4);
    cout << "Sorted Array: ";
    printArray(arr4, 5);
    cout << "Total comparisons: " << comparisons << endl;

    return 0;
}

// Q1. Explain why this pivot rule can produce an
//     empty partition on one side and n - 1 elements on the other.
//     Confirm that the recursive ranges still become smaller.
// Answer:
// If the pivot is the smallest or largest element, one partition
// becomes empty while the other contains n-1 elements.
// The recursive ranges still become smaller because the pivot
// is excluded from both ranges in every partition.


// Q2. Does one partition call sort the entire array?
// Answer:
// No. It only places the pivot in its correct sorted position
// and partitions the remaining elements.

// Q3. Why must the pivot be excluded from both recursive calls?
// Answer:
// Because the pivot is already in its final sorted position.

// Q4. Why can quick sort take O(n²) time with this pivot rule?
// Answer:
// If the pivot repeatedly creates highly unbalanced partitions,
// one side can contain n-1 elements and the other side is empty.
// The algorithm then performs nearly n partition operations,
// resulting in O(n²) time complexity.