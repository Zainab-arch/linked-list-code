#include <iostream>
using namespace std;

class Node {
public:
    int value;
    Node* next;

    Node(int v) {
        value = v;
        next = NULL;
    }
};

// Traverse the linked list
void traverse(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->value << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Insert at head
void insertAtHead(Node*& head, int val) {
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}

// Insert at end
void insertAtEnd(Node*& head, int val) {
    if (head == NULL) {
        insertAtHead(head, val);
        return;
    }

    Node* newNode = new Node(val);
    Node* temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// Insert at middle (position-based)
void insertAtMiddle(Node*& head, int val, int pos) {
    if (pos <= 1 || head == NULL) {
        insertAtHead(head, val);
        return;
    }

    Node* newNode = new Node(val);
    Node* prev = head;
    int count = 1;

    while (count < pos - 1 && prev->next != NULL) {
        prev = prev->next;
        count++;
    }

    newNode->next = prev->next;
    prev->next = newNode;
}

// Delete at head
void deleteAtHead(Node*& head) {
    if (head == NULL) {
        return;
    }

    Node* temp = head;
    head = head->next;
    delete temp;
}

// Delete at end
void deleteAtEnd(Node*& head) {
    if (head == NULL) {
        return;
    }

    if (head->next == NULL) {
        deleteAtHead(head);
        return;
    }

    Node* secondLast = head;

    while (secondLast->next->next != NULL) {
        secondLast = secondLast->next;
    }

    Node* lastNode = secondLast->next;
    secondLast->next = NULL;
    delete lastNode;
}
void deleteAtMiddle(Node*& head, int pos){
    if (pos == 1) {
        deleteAtHead(head);
        return;
}
    Node* prev = head;
    int count = 1;
    while (count < (pos - 1)) {
        prev = prev->next;
        count++;
    }
    Node* curr = prev->next;
    prev->next = curr->next;
    delete curr;
    

    }
void updateValue(Node*& head, int k, int val) {
    Node* temp = head;
    int count = 1;
    while (count < k) {
        temp = temp->next;
        count++;

    }
    temp->value = val;
}
int main() {
    Node* head = new Node(10);
    Node* node1 = new Node(20);
    Node* node2 = new Node(40);

    head->next = node1;
    node1->next = node2;

    cout << "Initial linked list: ";
    traverse(head);

    cout << "After inserting at head: ";
    insertAtHead(head, 2);
    traverse(head);

    cout << "After inserting at end: ";
    insertAtEnd(head, 7);
    traverse(head);

    cout << "After inserting at middle (pos=2): ";
    insertAtMiddle(head, 9, 2);
    traverse(head);

    cout << "After deleting at head: ";
    deleteAtHead(head);
    traverse(head);

    cout << "After deleting at end: ";
    deleteAtEnd(head);
    traverse(head);
    cout << "After deleting at Middle:";
    deleteAtMiddle(head, 3);
    traverse(head);
    updateValue(head, 2, 100);
    traverse(head);

    // Free memory
    while (head != NULL) {
        deleteAtHead(head);
    }

    return 0;
}
