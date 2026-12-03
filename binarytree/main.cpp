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

    Node* getMiddle(Node* start, Node* end) {
        if (start == NULL) {
            return NULL;
        }

        Node* slow = start;
        Node* fast = start;

        while (fast != end && fast->next != end) {
            slow = slow->next;
            fast = fast->next->next;
        }

        return slow;
    }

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

    Node* BinarySearch(int target) {
        Node* start = head;
        Node* end = NULL;

        while (start != end) {
            Node* mid = getMiddle(start, end);

            if (mid == NULL) {
                return NULL;
            }

            if (mid->data == target) {
                return mid;
            } else if (mid->data < target) {
                start = mid->next;
            } else {
                end = mid;
            }
        }

        return NULL;
    }
};

int main() {
    LinkedList mylist;

    mylist.Add(5);
    mylist.Add(10);
    mylist.Add(20);
    mylist.Add(30);
    mylist.Add(40);

    mylist.Display();

    Node* found = mylist.BinarySearch(30);
    if (found != NULL) {
        cout << "Found: " << found->data << endl;
    } else {
        cout << "Not found" << endl;
    }

    return 0;
}
