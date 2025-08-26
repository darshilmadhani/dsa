#include <iostream>
using namespace std;

int main() {
    char ch = 'a';
    cout << "Output: ";
    do {
        cout << ch << ", ";
        ch += 4;   // skipping 3 alphabets
    } while (ch <= 'z');
    cout << "\b\b " << endl; // remove last comma
    return 0;
}
