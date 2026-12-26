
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
        this->val = val;   // নতুন Node-এর value initialize করছি।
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

    // Linked List-এর শেষ Node খুঁজে বের করার জন্য
    // একটি temporary pointer নিচ্ছি।
    Node* tmp = head;

    // যতক্ষণ পরবর্তী Node আছে,
    // ততক্ষণ সামনে এগিয়ে যাব।
    while (tmp->next != NULL)
    {
        tmp = tmp->next;
    }

    // এখন tmp Linked List-এর শেষ Node-এ আছে।
    // শেষ Node-এর next-এ নতুন Node-এর address রাখছি।
    tmp->next = newnode;
}


// ==========================================
// 3. PRINT LINKED LIST
// ==========================================

// Linked List-এর প্রতিটি Node-এর value print করার function।

void print_linked_list(Node* head)
{
    // Traversal করার জন্য temporary pointer নিচ্ছি।
    // Head-এর address tmp-এর মধ্যে রাখছি।
    Node* tmp = head;

    // যতক্ষণ tmp NULL না হবে,
    // ততক্ষণ Linked List-এর প্রতিটি Node visit করব।
    while (tmp != NULL)
    {
        // Current Node-এর value print করছি।
        cout << tmp->val << endl;

        // পরবর্তী Node-এ চলে যাচ্ছি।
        tmp = tmp->next;
    }
}


// ==========================================
// 4. MAIN FUNCTION
// ==========================================

int main()
{
    // শুরুতে Linked List empty থাকবে।
    // তাই head-এর value NULL।
    Node* head = NULL;

    int val;

    // যতক্ষণ না -1 input দেওয়া হচ্ছে,
    // ততক্ষণ user থেকে value নিতে থাকব।
    while (true)
    {
        cin >> val;

        // User যদি -1 দেয়,
        // তাহলে input নেওয়া বন্ধ হবে।
        if (val == -1)
        {
            break;
        }

        // Input নেওয়া value Linked List-এর শেষে insert করছি।
        insert_at_tail(head, val);
    }

    // সম্পূর্ণ Linked List print করছি।
    print_linked_list(head);

    return 0;
}
