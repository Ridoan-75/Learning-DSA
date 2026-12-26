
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

    Node(int val)  // Constructor
    {
        this->val = val;   // Node-এর value initialize করছি।
        this->next = NULL; // শুরুতে পরবর্তী Node নেই।
    }
};


// ==========================================
// 2. INSERT AT TAIL
// ==========================================

void insert_at_tail(Node* &head, int val)
{
    Node* newnode = new Node(val); // নতুন Node তৈরি করছি।

    if (head == NULL) // যদি Linked List empty হয়।
    {
        head = newnode; // নতুন Node-কে Head বানাচ্ছি।
        return;
    }

    Node* tmp = head; // Head-এর address temporary pointer-এ রাখছি।

    while (tmp->next != NULL) // শেষ Node খুঁজে বের করছি।
    {
        tmp = tmp->next; // পরবর্তী Node-এ যাচ্ছি।
    }

    tmp->next = newnode; // শেষ Node-এর সাথে নতুন Node connect করছি।
}


// ==========================================
// 3. DELETE AT TAIL
// ==========================================

void delete_at_tail(Node* &head)
{
    if (head == NULL) // যদি Linked List empty হয়।
    {
        return; // তাহলে function বন্ধ করছি।
    }

    if (head->next == NULL) // যদি মাত্র একটি Node থাকে।
    {
        delete head; // একমাত্র Node-টি delete করছি।
        head = NULL; // Head-কে NULL করছি।
        return;
    }

    Node* tmp = head; // Head-এর address temporary pointer-এ রাখছি।

    while (tmp->next->next != NULL) // শেষ Node-এর আগের Node খুঁজছি।
    {
        tmp = tmp->next; // পরবর্তী Node-এ যাচ্ছি।
    }

    Node* deleteNode = tmp->next; // শেষ Node-এর address রাখছি।

    tmp->next = NULL; // শেষ Node-এর আগের Node-কে নতুন Tail বানাচ্ছি।

    delete deleteNode; // শেষ Node-টি memory থেকে delete করছি।
}


// ==========================================
// 4. PRINT LINKED LIST
// ==========================================

void print_linked_list(Node* head)
{
    Node* tmp = head; // Traversal-এর জন্য temporary pointer নিচ্ছি।

    while (tmp != NULL) // যতক্ষণ Node থাকবে loop চলবে।
    {
        cout << tmp->val << " "; // Current Node-এর value print করছি।
        tmp = tmp->next; // পরবর্তী Node-এ যাচ্ছি।
    }

    cout << endl;
}


// ==========================================
// 5. MAIN FUNCTION
// ==========================================

int main()
{
    Node* head = NULL; // শুরুতে Linked List empty থাকবে।

    int val;

    while (true) // User থেকে input নিচ্ছি।
    {
        cin >> val;

        if (val == -1) // -1 দিলে input নেওয়া বন্ধ হবে।
        {
            break;
        }

        insert_at_tail(head, val); // Linked List-এর শেষে Node insert করছি।
    }

    cout << "Before Delete: ";
    print_linked_list(head); // Delete করার আগের Linked List print করছি।

    delete_at_tail(head); // Linked List-এর শেষ Node delete করছি।

    cout << "After Delete: ";
    print_linked_list(head); // Delete করার পর Linked List print করছি।

    return 0;
}
