
//Krishna Chhabaria
//24070123149  
//B3

#include <iostream>
using namespace std;

class Link {
public:
    int data;
    Link* next;

    Link(int num) {
        data = num;
        next = nullptr;
    }

    void display() {
        cout << "Data: " << data;
        if (next == nullptr) {
            cout << " | Next: END" << endl;
        } else {
            cout << " | Next: " << next->data << endl;
        }
    }
};

int main() {
    Link* l1 = new Link(7);
    Link* l2 = new Link(14);

    l1->next = l2;

    cout << "First Node -> ";
    l1->display();

    cout << "Second Node -> ";
    l2->display();

    return 0;
}

/* Output:
First Node -> Data: 7 | Next: 14
Second Node -> Data: 14 | Next: END
*/
