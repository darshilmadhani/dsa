#include <iostream>
using namespace std;

int main() {

    // Q.1 Right Half Triangle Pattern
    cout << "Q.1 Right Half Triangle Pattern:" << endl;
    for (int i = 1; i <= 5; i++) {
        for (int j = 41; j < 41 + i; j++) {
            cout << j << " ";
        }
        cout << endl;
    }
    cout << endl;

    // Q.2 Floyd's Triangle Pattern
    cout << "Q.2 Floyd's Triangle Pattern:" << endl;
    int num = 11;
    for (int i = 1; i <= 4; i++) {
        for (int j = 1; j <= i; j++) {
            cout << num << " ";
            num++;
        }
        cout << endl;
    }
    cout << endl;

    // Q.3 Left Half Triangle Pattern
    cout << "Q.3 Left Half Triangle Pattern:" << endl;
    for (int i = 5; i >= 1; i--) {
        for (int j = i; j <= 5; j++) {
            cout << j << " ";
        }
        cout << endl;
    }
    cout << endl;

    // Q.4 Inverted Left Half Triangle Pattern
    cout << "Q.4 Inverted Left Half Triangle Pattern:" << endl;
    for (int i = 5; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << (j % 2) << " ";
        }
        cout << endl;
    }
    cout << endl;

    // Q.5 Full Pyramid Pattern
    cout << "Q.5 Full Pyramid Pattern:" << endl;
    for (int i = 5; i >= 1; i--) {
        // left side numbers
        for (int j = i; j <= 5; j++) {
            cout << j << " ";
        }
        // right side numbers
        for (int j = 5 - 1; j >= i; j--) {
            cout << j << " ";
        }
        cout << endl;
    }
    cout << endl;

    // Q.6 Custom Numeric Pattern
    cout << "Q.6 Custom Numeric Pattern:" << endl;
    for (int i = 1; i <= 3; i++) {
        // left increasing
        for (int j = 1; j <= i; j++) {
            cout << j << " ";
        }
        // spaces
        for (int s = 1; s <= (3 - i) * 2; s++) {
            cout << "  ";
        }
        // right decreasing
        for (int j = i; j >= 1; j--) {
            cout << j << " ";
        }
        cout << endl;
    }
    cout << endl;

    return 0;
}
