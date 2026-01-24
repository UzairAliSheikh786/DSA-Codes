#include <iostream>
using namespace std;

// Partition function
int partition(int a[], int low, int high) {
    int pivot = a[high]; // choose last element as pivot
    int i = low - 1;     // place for swapping

    for (int j = low; j < high; j++) {
        if (a[j] < pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }

    swap(a[i + 1], a[high]); // place pivot in correct position
    return (i + 1); // return pivot index
}

// Quick Sort function
void quickSort(int a[], int low, int high) {
    if (low < high) {
        int pi = partition(a, low, high); // get pivot index
        quickSort(a, low, pi - 1);  // sort left side
        quickSort(a, pi + 1, high); // sort right side
    }
}

int main() {
    int a[6] = {10, 9, 11, 6, 15, 2};
    int n = 6;

    cout << "Original: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;

    quickSort(a, 0, n - 1);

    cout << "Sorted: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;

    return 0;
}
