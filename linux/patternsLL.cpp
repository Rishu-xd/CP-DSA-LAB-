#include <iostream>
using namespace std;


struct Node {
    int val ;
    Node* next;
    Node(int x) : val(x), next(nullptr) {}
    Node(int x, Node* nextNode) : val(x), next(nextNode) {}
};

Node* removeElements(Node* head, int val) {
    Node dummy(0);
    dummy.next = head;
    Node* curr = &dummy;

    while (curr->next != nullptr) {
        if (curr->next->val == val) {
            Node* toDelete = curr->next;
            curr->next = curr->next->next; // Bypass the node
            delete toDelete;               // Free memory
        } else {
            curr = curr->next; // Only advance if we didn't delete
        }
    }
    return dummy.next;
}


int main () {
    cout << "Hello, World!" << endl;
    return 0;
}