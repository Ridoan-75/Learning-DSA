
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
    // নতুন Node তৈরি করছি।
    Node* newnode = new Node(val);

    // যদি Linked List empty হয়,
    // তাহলে নতুন Node-ই হবে প্রথম Node।
    if (head == NULL)
    {
        head = newnode;
        return;
    }

    // Linked List-এর শেষ Node খুঁজে বের করার জন্য
    // একটি temporary pointer নিচ্ছি।
    Node* tmp = head;

    // যতক্ষণ পরবর্তী Node আছে, ততক্ষণ সামনে যাব।
    while (tmp->next != NULL)
    {
        tmp = tmp->next;
    }

    // এখন tmp শেষ Node-এ অবস্থান করছে।
    // শেষ Node-এর next-এ নতুন Node-এর address রাখছি।
    tmp->next = newnode;
}


// ==========================================
// 3. PRINT LINKED LIST
// ==========================================

void print_linked_list(Node* head)
{
    // Traversal করার জন্য temporary pointer।
    Node* tmp = head;

    // যতক্ষণ Node থাকবে, ততক্ষণ loop চলবে।
    while (tmp != NULL)
    {
        // Current Node-এর value print করছি।
        cout << tmp->val << endl;

        // পরবর্তী Node-এ যাচ্ছি।
        tmp = tmp->next;
    }
}


// ==========================================
// 4. MAIN FUNCTION
// ==========================================

int main()
{
    // প্রথমে একটি empty Linked List তৈরি করছি।
    Node* head = NULL;

    // Linked List-এর শেষে 10 insert করছি।
    insert_at_tail(head, 10);

    // Linked List-এর শেষে 20 insert করছি।
    insert_at_tail(head, 20);

    // Linked List-এর শেষে 30 insert করছি।
    insert_at_tail(head, 30);

    // Linked List-এর শেষে 40 insert করছি।
    insert_at_tail(head, 40);

    // পুরো Linked List print করছি।
    print_linked_list(head);

    return 0;
}


// ==========================================
// FINAL LINKED LIST
// ==========================================

// 10 -> 20 -> 30 -> 40 -> NULL
//
// OUTPUT:
//
// 10
// 20
// 30
// 40
