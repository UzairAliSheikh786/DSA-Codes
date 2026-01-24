#include<iostream>
using namespace std;
int arr[10][10];       
int result[10][10][10];    

int getMin(int n, int y) {
    if (n == -1)
        return y;
    if (y == -1)
        return n;
    else
        return (n < y) ? n : y;
}

void calculateSum() {
    int i, j, k;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 6; j++) {
            for (k = 0; k < 6; k++) {
                result[i][j][k] = arr[i][j] + arr[j][k]; 
                arr[i][j] = getMin(arr[i][j], arr[i][k] + arr[k][j]);
            }
        }
    }
}

void update(int x) {
    x = x + 10;
}


   int main() {
    int a = 5;
    update(a);
    cout << "Value of a (after pass by value): " << a << endl;
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {
            arr[i][j] = (i == j) ? 0 : 1; 
        }
    }
    calculateSum();
    cout << "Updated arr matrix:\n";
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
