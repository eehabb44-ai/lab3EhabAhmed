#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* prev;
    Node* next;

    Node(int val) {
        data = val;
        prev = NULL;
        next = NULL;
    }
};

class LinkedList {
private:
    Node* head;
    Node* tail;

public:
    LinkedList() {
        head = NULL;
        tail = NULL;
    }

    ~LinkedList() {
        Node* current = head;
        while (current != NULL) {
            Node* nextNode = current->next;
            delete current;
            current = nextNode;
        }
    }

    void Add(int data) {
        Node* newNode = new Node(data);
        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }

    void Display() {
        Node* current = head;
        while (current != NULL) {
            cout << current->data << "  ";
            current = current->next;
        }
        cout << endl;
    }

    void SelectionSort() {
        if (head == NULL || head->next == NULL) {
            return;
        }

        for (Node* i = head; i->next != NULL; i = i->next) {
            Node* minNode = i;

            for (Node* j = i->next; j != NULL; j = j->next) {
                if (j->data < minNode->data) {
                    minNode = j;
                }
            }

            if (minNode != i) {
                int temp = i->data;
                i->data = minNode->data;
                minNode->data = temp;
            }
        }
    }
};

int main() {
    LinkedList mylist;

    mylist.Add(40);
    mylist.Add(10);
    mylist.Add(30);
    mylist.Add(20);
    mylist.Add(5);

    mylist.Display();

    mylist.SelectionSort();
    mylist.Display();

    return 0;
}
