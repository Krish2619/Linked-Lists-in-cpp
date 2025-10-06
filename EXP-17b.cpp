
//Krishna Chhabaria
//24070123149
//B3

#include <iostream>
using namespace std;

class Node {
public:
    int value;
    Node* next;

    Node(int val) {
        value = val;
        next = nullptr;
    }
};

void addToFront(Node*& head, int val) {
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}

void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->value << " -> ";
        current = current->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = nullptr;

    addToFront(head, 500);
    printList(head);

    addToFront(head, 600);
    printList(head);

    addToFront(head, 700);
    printList(head);

    return 0;
}

/*Output:
500 -> NULL
600 -> 500 -> NULL
700 -> 600 -> 500 -> NULL
*/
