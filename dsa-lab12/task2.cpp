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

int main() {

    int arr1[] = {6, 2, 4, 5, 1};
    int n1 = 5;

    cout << "Selection Sort:" << endl;
    selectionSort(arr1, n1);

    cout << endl;

    int arr2[] = {1, 2, 4, 5, 6};
    int n2 = 5;

    cout << "Selection Sort (Already Sorted):" << endl;
    selectionSort(arr2, n2);

    return 0;
}