#include <iostream>
using namespace std;

// Function to merge two halves
void merge(int a[], int low, int mid, int high) {
    int i = low, j = mid + 1, k = 0;
    int temp[high - low + 1];

    // Compare elements from both halves
    while (i <= mid && j <= high) {
        if (a[i] < a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }

    // Copy remaining elements
    while (i <= mid)
        temp[k++] = a[i++];
    while (j <= high)
        temp[k++] = a[j++];

    // Copy back to original array
    for (i = low, k = 0; i <= high; i++, k++)
        a[i] = temp[k];
}

// Recursive function to divide and sort
void mergeSort(int a[], int low, int high) {
    if (low < high) {
        int mid = (low + high) / 2;
        mergeSort(a, low, mid);     // sort left half
        mergeSort(a, mid + 1, high); // sort right half
        merge(a, low, mid, high);    // merge both halves
    }
}

int main() {
    int a[6] = {10, 9, 11, 6, 15};
    int n = 5;

    cout << "Original: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;

    mergeSort(a, 0, n - 1);

    cout << "Sorted: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
}
