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
    // Constructor ব্যবহার করে Node তৈরি
    Node a(10), b(20), c(30);

    // Node-গুলো Connect করা
    a.next = &b;
    b.next = &c;
    c.next = NULL;

    // Data Print
    cout << a.val << endl;
    cout << a.next->val << endl;
    cout << a.next->next->val << endl;

    return 0;
}