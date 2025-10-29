
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

class DataStructureManager {
private:
    string mode;
    Node* head;
    Node* tail;

public:
    DataStructureManager(string m) {
        mode = m;
        head = nullptr;
        tail = nullptr;
    }

    void insert(int value) {
        Node* newNode = new Node(value);

        if (mode == "stack") {
            // LIFO: insert at head
            newNode->next = head;
            head = newNode;
            if (tail == nullptr)
                tail = newNode;
        }

        else if (mode == "queue" || mode == "sll" || mode == "dll") {
            // Insert at tail
            if (tail == nullptr) {
                head = tail = newNode;
            } else {
                tail->next = newNode;
                if (mode == "dll") newNode->prev = tail;
                tail = newNode;
            }
        }
    }

    void deleteNode() {
        if (head == nullptr) {
            cout << "Structure is empty!" << endl;
            return;
        }

        if (mode == "stack" || mode == "queue" || mode == "sll") {
            // Remove from head
            Node* temp = head;
            head = head->next;
            if (mode == "dll" && head) head->prev = nullptr;
            if (head == nullptr) tail = nullptr;
            delete temp;
        }

        else if (mode == "dll") {
            // Remove from tail
            if (tail == head) {
                delete tail;
                head = tail = nullptr;
            } else {
                Node* temp = tail;
                tail = tail->prev;
                tail->next = nullptr;
                delete temp;
            }
        }
    }

    void display() {
        Node* current = head;
        cout << mode << ": ";
        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
};

// Testing the class
int main() {
    DataStructureManager stackDS("stack");
    DataStructureManager queueDS("queue");
    DataStructureManager sllDS("sll");
    DataStructureManager dllDS("dll");

    // Insert 3 values
    stackDS.insert(10);
    stackDS.insert(20);
    stackDS.insert(30);
    queueDS.insert(10);
    queueDS.insert(20);
    queueDS.insert(30);
    sllDS.insert(10);
    sllDS.insert(20);
    sllDS.insert(30);
    dllDS.insert(10);
    dllDS.insert(20);
    dllDS.insert(30);

    // Delete 1 value
    stackDS.deleteNode();
    queueDS.deleteNode();
    sllDS.deleteNode();
    dllDS.deleteNode();

    // Display
    stackDS.display();
    queueDS.display();
    sllDS.display();
    dllDS.display();

    return 0;
}
