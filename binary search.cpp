#include <iostream>
using namespace std;

int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == key)
            return mid;        // Element found
        else if (arr[mid] < key)
            low = mid + 1;     // Search right half
        else
            high = mid - 1;    // Search left half
    }
    return -1;                 // Not found
}

int main() {
    int n, key;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];

    cout << "Enter " << n << " elements (already sorted):\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter value to search: ";
    cin >> key;

    int pos = binarySearch(arr, n, key);

    if (pos == -1)
        cout << "Element not found!" << endl;
    else
        cout << "Element found at index " << pos << endl;

    return 0;
}
