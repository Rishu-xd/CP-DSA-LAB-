#include <iostream>
using namespace std;

struct Node {
    int val ;
    Node* next;
    Node(int x) : val(x), next(nullptr) {}
    Node(int x, Node* nextNode) : val(x), next(nextNode) {}
};

Node* head = new Node(1, new Node(2, new Node(3)));