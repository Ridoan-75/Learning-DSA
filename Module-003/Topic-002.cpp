#include <bits/stdc++.h>
using namespace std;

// Node তৈরি করার জন্য Class
class Node {
public:
    int val;       // Node-এর Data সংরক্ষণ করবে
    Node* next;    // পরবর্তী Node-এর Address সংরক্ষণ করবে
};

int main()
{
    // ১. তিনটি Node তৈরি করা হয়েছে
    Node a, b, c;

    // ২. প্রতিটি Node-এর মধ্যে Data রাখা হয়েছে
    a.val = 10;
    b.val = 20;
    c.val = 30;

    // ৩. Pointer-এর মাধ্যমে Node-গুলো Connect করা হয়েছে
    a.next = &b;   // a Node-এর পরবর্তী Node হলো b
    b.next = &c;   // b Node-এর পরবর্তী Node হলো c
    c.next = NULL; // c হলো শেষ Node, তাই Next নেই

    // ৪. Node-এর Data Access করা হয়েছে
    cout << a.val << endl;       // 10
    cout << a.next->val << endl; // 20
    cout << a.next->next->val << endl; // 30

    return 0;
}