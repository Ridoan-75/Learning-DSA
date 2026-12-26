
#include <bits/stdc++.h>
using namespace std;

// ==========================================
// 1. NODE CLASS
// ==========================================

class Node
{
public:
    int val;       // Node-এর মধ্যে data রাখবে।
    Node* next;    // পরবর্তী Node-এর address রাখবে।

    // Constructor
    Node(int val)
    {
        this->val = val;   // Node-এর value initialize করছি।
        this->next = NULL; // শুরুতে পরবর্তী Node নেই।
    }
};


// ==========================================
// 2. INSERT AT TAIL
// ==========================================

// Linked List-এর একদম শেষে নতুন Node insert করার function।

void insert_at_tail(Node* &head, int val)
{
    // নতুন একটি Node তৈরি করছি।
    Node* newnode = new Node(val);

    // যদি Linked List empty হয়,
    // তাহলে নতুন Node-ই হবে প্রথম Node।
    if (head == NULL)
    {
        head = newnode;
        return;
    }

    // শেষ Node খুঁজে বের করার জন্য temporary pointer নিচ্ছি।
    Node* tmp = head;

    // যতক্ষণ পরবর্তী Node আছে,
    // ততক্ষণ সামনে এগিয়ে যাব।
    while (tmp->next != NULL)
    {
        tmp = tmp->next;
    }

    // শেষ Node-এর next-এর সাথে নতুন Node connect করছি।
    tmp->next = newnode;
}


// ==========================================
// 3. REVERSE PRINTING
// ==========================================

// Recursion ব্যবহার করে Linked List-এর value
// উল্টো দিক থেকে print করার function।

void reverse_print(Node* head)
{
    // Base Case:
    // যদি head NULL হয়, তাহলে আর কোনো Node নেই।
    // তাই recursion এখানেই বন্ধ হবে।
    if (head == NULL)
    {
        return;
    }

    // Recursive Call:
    // পরবর্তী Node-এ চলে যাচ্ছি।
    // এভাবে একদম শেষ Node পর্যন্ত পৌঁছাব।
    reverse_print(head->next);

    // Recursive Call শেষ হওয়ার পর
    // function ফিরে আসবে।
    // তখন বর্তমান Node-এর value print হবে।
    cout << head->val << endl;
}


// ==========================================
// 4. MAIN FUNCTION
// ==========================================

int main()
{
    // শুরুতে Linked List empty থাকবে।
    Node* head = NULL;

    int val;

    // User থেকে input নিতে থাকব।
    while (true)
    {
        cin >> val;

        // -1 input দিলে input নেওয়া বন্ধ হবে।
        if (val == -1)
        {
            break;
        }

        // Input নেওয়া value Linked List-এর শেষে insert করছি।
        insert_at_tail(head, val);
    }

    // Linked List-এর value reverse order-এ print করছি।
    reverse_print(head);

    return 0;
}
