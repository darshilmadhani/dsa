#include <iostream>
using namespace std;

class DynamicMemoryAllocation {
private:
    // Node structure
    class Node {
    public:
        int data;
        Node* next;
        Node(int value) {
            data = value;
            next = NULL;
        }
    };

    Node* head;  // Head pointer

public:
    // Constructor
    DynamicMemoryAllocation() {
        head = NULL;
    }

    // Append node at the end
    void append(int data) {
        Node* newNode = new Node(data);
        if (head == NULL) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    // Display linked list
    void display() {
        Node* temp = head;
        if (head == NULL) {
            cout << "List is empty!" << endl;
            return;
        }
        cout << "Linked List: ";
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    // Insert at beginning
    void insert_at_beginning(int data) {
        Node* newNode = new Node(data);
        newNode->next = head;
        head = newNode;
    }

    // Search element
    void search(int key) {
        Node* temp = head;
        int position = 1;
        while (temp != NULL) {
            if (temp->data == key) {
                cout << "Element " << key << " found at position " << position << endl;
                return;
            }
            temp = temp->next;
            position++;
        }
        cout << "Element " << key << " not found in the list." << endl;
    }

    // Delete node by value
    void delete_node(int key) {
        if (head == NULL) {
            cout << "List is empty!" << endl;
            return;
        }

        if (head->data == key) {
            Node* temp = head;
            head = head->next;
            delete temp;
            cout << "Element " << key << " deleted successfully." << endl;
            return;
        }

        Node* temp = head;
        Node* prev = NULL;
        while (temp != NULL && temp->data != key) {
            prev = temp;
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Element " << key << " not found in the list." << endl;
            return;
        }

        prev->next = temp->next;
        delete temp;
        cout << "Element " << key << " deleted successfully." << endl;
    }

    // Reverse linked list
    void reverse() {
        Node* prev = NULL;
        Node* current = head;
        Node* next = NULL;
        while (current != NULL) {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head = prev;
        cout << "Linked list reversed successfully." << endl;
    }
};

int main() {
    DynamicMemoryAllocation list;

    // Step 1: Basic Linked List Implementation
    list.append(10);
    list.append(20);
    list.append(30);
    list.display();

    // Step 2: Insert at Beginning & Search
    list.insert_at_beginning(5);
    list.display();
    list.search(20);
    list.search(100);

    // Step 3: Delete Node
    list.delete_node(20);
    list.display();

    // Step 4: Reverse Linked List
    list.reverse();
    list.display();

    return 0;
}
