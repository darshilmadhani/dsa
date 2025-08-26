#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Template Class
template <typename T>
class MemoryCalculate {
private:
    T id;
    string name;

public:
    // Constructor
    MemoryCalculate(T id, string name) {
        this->id = id;
        this->name = name;
    }

    // Display student details
    void display() {
        cout << "ID: " << id << " | Name: " << name << endl;
    }

    // Getter for ID
    T getId() {
        return id;
    }
};

int main() {
    vector<MemoryCalculate<int>> students;  // vector to store students
    int choice;

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Remove Student by ID\n";
        cout << "4. Search Student by ID\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int id;
            string name;
            cout << "Enter Student ID: ";
            cin >> id;
            cout << "Enter Student Name: ";
            cin >> name;
            students.push_back(MemoryCalculate<int>(id, name));
            cout << "Student added successfully!\n";
        }
        else if (choice == 2) {
            cout << "\n--- Student List ---\n";
            if (students.empty()) {
                cout << "No students available.\n";
            } else {
                for (int i = 0; i < students.size(); i++) {
                    students[i].display();
                }
            }
        }
        else if (choice == 3) {
            int id;
            cout << "Enter Student ID to remove: ";
            cin >> id;
            bool found = false;
            for (auto it = students.begin(); it != students.end(); ++it) {
                if (it->getId() == id) {
                    students.erase(it);
                    cout << "Student removed successfully!\n";
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "Student with ID " << id << " not found!\n";
            }
        }
        else if (choice == 4) {
            int id;
            cout << "Enter Student ID to search: ";
            cin >> id;
            bool found = false;
            for (int i = 0; i < students.size(); i++) {
                if (students[i].getId() == id) {
                    cout << "Student found: ";
                    students[i].display();
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "Student with ID " << id << " not found!\n";
            }
        }

    } while (choice != 0);

    cout << "Exiting program...\n";
    return 0;
}
