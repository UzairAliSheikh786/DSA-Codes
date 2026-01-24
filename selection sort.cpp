#include <iostream>
using namespace std;

int main() {
    int arr[6] = {10, 9, 11, 6, 15, 2};
    int n = 6;

    cout << "Original array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    // ----- SELECTION SORT -----
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i; // assume current index is minimum

        // find the index of the smallest element in unsorted part
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        // swap the found minimum with the first element of unsorted part
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;

        // display array after each pass
      }

    // final sorted array
    cout << "\nSorted array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    return 0;
}
