#include <iostream>
using namespace std;

int main() {
    // ---------------- Q.1 Negative Elements in 1D Array ----------------
    cout << "Q.1 Negative Elements in 1D Array:" << endl;
    int n1;
    cout << "Enter the array's size: ";
    cin >> n1;

    int arr1[100];
    cout << "Enter array's elements:" << endl;
    for (int i = 0; i < n1; i++) {
        cout << "a[" << i << "] = ";
        cin >> arr1[i];
    }

    cout << "Negative elements from an Array: ";
    for (int i = 0; i < n1; i++) {
        if (arr1[i] < 0) {
            cout << arr1[i] << " ";
        }
    }
    cout << endl << endl;

    // ---------------- Q.2 Largest Element in 2D Array ----------------
    cout << "Q.2 Largest Element in 2D Array:" << endl;
    int r2, c2;
    cout << "Enter the array's row size: ";
    cin >> r2;
    cout << "Enter the array's column size: ";
    cin >> c2;

    int arr2[50][50];
    cout << "Enter array's elements:" << endl;
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> arr2[i][j];
        }
    }

    int largest = arr2[0][0];
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            if (arr2[i][j] > largest) {
                largest = arr2[i][j];
            }
        }
    }
    cout << "The largest element is: " << largest << endl << endl;

    // ---------------- Q.3 Transpose of 2D Array ----------------
    cout << "Q.3 Transpose of 2D Array:" << endl;
    int r3, c3;
    cout << "Enter the array's row & column size: ";
    cin >> r3 >> c3;

    int arr3[50][50];
    cout << "Enter array's elements:" << endl;
    for (int i = 0; i < r3; i++) {
        for (int j = 0; j < c3; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> arr3[i][j];
        }
    }

    cout << "The transpose matrix of an array:" << endl;
    for (int i = 0; i < c3; i++) {
        for (int j = 0; j < r3; j++) {
            cout << arr3[j][i] << " ";
        }
        cout << endl;
    }
    cout << endl;

    // ---------------- Q.4 Sum of Elements in Row & Column ----------------
    cout << "Q.4 Sum of Elements in Row & Column of 2D Array:" << endl;
    int r4, c4;
    cout << "Enter the array's row size: ";
    cin >> r4;
    cout << "Enter the array's column size: ";
    cin >> c4;

    int arr4[50][50];
    cout << "Enter array's elements:" << endl;
    for (int i = 0; i < r4; i++) {
        for (int j = 0; j < c4; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> arr4[i][j];
        }
    }

    int rowNum, colNum;
    cout << "Enter row number: ";
    cin >> rowNum;
    int rowSum = 0;
    cout << "Elements of row " << rowNum << ": ";
    for (int j = 0; j < c4; j++) {
        cout << arr4[rowNum][j] << " ";
        rowSum += arr4[rowNum][j];
    }
    cout << endl << "The sum of row " << rowNum << ": " << rowSum << endl;

    cout << endl << "Enter column number: ";
    cin >> colNum;
    int colSum = 0;
    cout << "Elements of column " << colNum << ": ";
    for (int i = 0; i < r4; i++) {
        cout << arr4[i][colNum] << " ";
        colSum += arr4[i][colNum];
    }
    cout << endl << "The sum of column " << colNum << ": " << colSum << endl;

    return 0;
}
