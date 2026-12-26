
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

    // শেষ Node-এর সাথে নতুন Node connect করছি।
    tmp->next = newnode;
}


// ==========================================
// 3. DELETE AT ANY POSITION
// ==========================================

// নির্দিষ্ট position-এর Node delete করার function।

void delete_at_position(Node* &head, int pos)
{
    // যদি Linked List empty হয় অথবা position invalid হয়।
    if (head == NULL || pos < 0)
    {
        return;
    }

    // যদি position 0 হয়,
    // তাহলে প্রথম Node delete করতে হবে।
    if (pos == 0)
    {
        Node* deleteNode = head;

        // Head-কে পরবর্তী Node-এ নিয়ে যাচ্ছি।
        head = head->next;

        // আগের Head Node delete করছি।
        delete deleteNode;

        return;
    }

    // নির্দিষ্ট position-এর আগের Node খুঁজে বের করছি।
    Node* tmp = head;

    // Position-এর আগের Node পর্যন্ত traverse করছি।
    for (int i = 1; i < pos; i++)
    {
        // যদি পরবর্তী Node না থাকে,
        // তাহলে position Linked List-এর বাইরে।
        if (tmp->next == NULL)
        {
            return;
        }

        tmp = tmp->next;
    }

    // যে Node delete করব তার address রাখছি।
    Node* deleteNode = tmp->next;

    // যদি delete করার মতো Node না থাকে।
    if (deleteNode == NULL)
    {
        return;
    }

    // Delete করার Node-এর পরবর্তী Node-এর সাথে
    // আগের Node-কে connect করছি।
    tmp->next = deleteNode->next;

    // নির্দিষ্ট Node-কে memory থেকে delete করছি।
    delete deleteNode;
}


// ==========================================
// 4. PRINT LINKED LIST
// ==========================================

void print_linked_list(Node* head)
{
    // Traversal করার জন্য temporary pointer নিচ্ছি।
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
// 5. MAIN FUNCTION
// ==========================================

int main()
{
    // শুরুতে Linked List empty থাকবে।
    Node* head = NULL;

    int val;

    // User থেকে Linked List-এর input নিচ্ছি।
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

    // Delete করার আগে Linked List print করছি।
    cout << "Before Delete: ";
    print_linked_list(head);

    int pos;

    // কোন position-এর Node delete করতে চাই তা নিচ্ছি।
    cin >> pos;

    // নির্দিষ্ট position-এর Node delete করছি।
    delete_at_position(head, pos);

    // Delete করার পর Linked List print করছি।
    cout << "After Delete: ";
    print_linked_list(head);

    return 0;
}
