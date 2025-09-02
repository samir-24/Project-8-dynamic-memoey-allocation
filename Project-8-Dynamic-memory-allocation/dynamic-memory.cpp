#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class LinkedList {
    Node* head;

public:
    LinkedList() {
        head = nullptr;
    }

    void insertAtBeginning(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
        cout << "Value Inserted At Beginning." << endl;
    }


    void insertAtEnding(int val) {
        Node* newNode = new Node(val);
        if (!head) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
        cout << "Value Inserted At Ending." << endl;
    }


    void insertAtPosition(int val, int pos) {
        Node* newNode = new Node(val);

        if (pos == 1) { 
            newNode->next = head;
            head = newNode;
            cout << val << " Inserted At Position " << pos << " . " << endl;
            return;
        }

        Node* ptr = head;
        for (int i = 1; i < pos - 1 && ptr != nullptr; i++) {
            ptr = ptr->next;
        }

        if (ptr == nullptr) {
            cout << "Position Out Of Range"<< endl;
            delete newNode;
            return;
        }

        newNode->next = ptr->next;
        ptr->next = newNode;
        cout << val << " Inserted At Position " << pos << " . " << endl;
    }

    void search(int key) {
        Node* temp = head;
        int pos = 1;
        while (temp) {
            if (temp->data == key) {
                cout << key << "Value Found At Position " << pos << " . " << endl;
                return;
            }
            temp = temp->next;
            pos++;
        }
        cout << key << "Value Not Found In List." << endl;
    }

    void deleteNode(int key) {
        if (!head) {
            cout << "List Is Empty." << endl;
            return;
        }

        if (head->data == key) {
            Node* toDelete = head;
            head = head->next;
            delete toDelete;
            cout << key << " Deleted. " << endl;
            return;
        }

        Node* temp = head;
        while (temp->next && temp->next->data != key) {
            temp = temp->next;
        }

        if (!temp->next) {
            cout << "Value Not Found !" << endl;
        } else {
            Node* toDelete = temp->next;
            temp->next = temp->next->next;
            delete toDelete;
            cout << key << " Deleted." << endl;
        }
    }

    void reverse() {
        Node* prev = nullptr;
        Node* curr = head;
        Node* next = nullptr;

        while (curr) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        head = prev;
        cout << "List Reversed." << endl;
    }

   void display() {
    if (!head) {
        cout << "List Is Empty" << endl;
        return;
    }
    Node* temp = head;
    cout << "Linked List: ";
    while (temp) {
        cout << temp->data << " "; 
        temp = temp->next;
    }
    cout << endl;
}
};

int main() {
    LinkedList list;
    int choice, value, pos;

    while (true) {

        cout << endl;
        cout << "----- LINKED LIST MENU -----" << endl;
        cout << "1. Insert At Beginning of Linked List" << endl;
        cout << "2. Insert At Position of Linked List" << endl;
        cout << "3. Insert At Ending of Linked List" << endl;
        cout << "4. Search Value From Linked List" << endl;
        cout << "5. Delete Value From Linked List" << endl;
        cout << "6. Reverse Linked List" << endl;
        cout << "7. Display Linked List" << endl;
        cout << "0. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            list.insertAtBeginning(value);
            break;

        case 2:
            cout << "Enter value: ";
            cin >> value;
            cout << "Enter position: ";
            cin >> pos;
            list.insertAtPosition(value, pos);
            break;

        case 3:
            cout << "Enter value: ";
            cin >> value;
            list.insertAtEnding(value);
            break;

        case 4:
            cout << "Enter value to search: ";
            cin >> value;
            list.search(value);
            break;

        case 5:
            cout << "Enter value to delete: ";
            cin >> value;
            list.deleteNode(value);
            break;

        case 6:
            list.reverse();
            break;

        case 7:
            list.display();
            break;

        case 0:
            cout << "Exiting program..." << endl;
            return 0;

        default:
            cout << "Invalid choice! Please enter Valid Choice." << endl;
        }
    }
}
