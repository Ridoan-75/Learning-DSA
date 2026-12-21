#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    Node* next;

    // Constructor
    Node(int val) {
        this->val = val;
        this->next = NULL;
    }
};

int main()
{
    // Dynamic Node তৈরি করা
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);

    // Node-গুলো Connect করা
    a->next = b;
    b->next = c;
    c->next = NULL;

    // Data Access করা
    cout << a->val << endl;
    cout << a->next->val << endl;
    cout << a->next->next->val << endl;

    return 0;
}