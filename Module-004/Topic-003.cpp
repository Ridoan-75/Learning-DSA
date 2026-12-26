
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
        this->next = NULL; // শুরুতে next NULL থাকবে।
    }
};


// ==========================================
// 2. INSERT AT ANY POSITION
// ==========================================

// নির্দিষ্ট position-এ নতুন Node insert করার function.

// Node* &head:
// Original head pointer পরিবর্তন করার জন্য reference নিচ্ছি.

// int pos:
// যে position-এ Node insert করতে চাই.

// int val:
// নতুন Node-এর value.

void insert_at_any_position(Node* &head, int pos, int val)
{
    // নতুন Node তৈরি করছি।
    Node* newnode = new Node(val);

    // যদি position 0 হয়,
    // তাহলে নতুন Node-টি Linked List-এর শুরুতে insert হবে।
    if (pos == 0)
    {
        newnode->next = head;
        head = newnode;
        return;
    }

    // Position অনুযায়ী Node খুঁজে বের করার জন্য
    // temporary pointer নিচ্ছি।
    Node* tmp = head;

    // pos - 1 পর্যন্ত traverse করছি।
    // কারণ নতুন Node-টি আগের Node-এর পরে বসাতে হবে।
    for (int i = 1; i < pos; i++)
    {
        // যদি tmp NULL হয়ে যায়,
        // তাহলে position-টি invalid।
        if (tmp == NULL)
        {
            cout << "Invalid Position" << endl;
            delete newnode;
            return;
        }

        // পরবর্তী Node-এ যাচ্ছি।
        tmp = tmp->next;
    }

    // Position-এর আগের Node না থাকলে
    // insertion সম্ভব নয়।
    if (tmp == NULL)
    {
        cout << "Invalid Position" << endl;
        delete newnode;
        return;
    }

    // নতুন Node-এর next-এ পরবর্তী Node-এর address রাখছি।
    newnode->next = tmp->next;

    // আগের Node-এর next-এ নতুন Node-এর address রাখছি।
    tmp->next = newnode;
}


// ==========================================
// 3. PRINT LINKED LIST
// ==========================================

void print_linked_list(Node* head)
{
    // Traversal-এর জন্য temporary pointer।
    Node* tmp = head;

    // যতক্ষণ Node থাকবে, ততক্ষণ loop চলবে।
    while (tmp != NULL)
    {
        // Current Node-এর value print করছি।
        cout << tmp->val << " ";

        // পরবর্তী Node-এ যাচ্ছি।
        tmp = tmp->next;
    }

    cout << endl;
}


// ==========================================
// 4. MAIN FUNCTION
// ==========================================

int main()
{
    // প্রথমে একটি empty Linked List তৈরি করছি।
    Node* head = NULL;

    // Linked List তৈরি করছি।
    insert_at_any_position(head, 0, 10);
    insert_at_any_position(head, 1, 20);
    insert_at_any_position(head, 2, 30);
    insert_at_any_position(head, 3, 40);

    // Initial Linked List print করছি।
    cout << "Before Insertion: ";
    print_linked_list(head);

    // Position 2-তে 99 insert করছি।
    insert_at_any_position(head, 2, 99);

    // Updated Linked List print করছি।
    cout << "After Insertion: ";
    print_linked_list(head);

    return 0;
}


// ==========================================
// FINAL LINKED LIST
// ==========================================

// Before:
// 10 -> 20 -> 30 -> 40 -> NULL

// After:
// 10 -> 20 -> 99 -> 30 -> 40 -> NULL
//
// OUTPUT:
//
// Before Insertion: 10 20 30 40
// After Insertion: 10 20 99 30 40
