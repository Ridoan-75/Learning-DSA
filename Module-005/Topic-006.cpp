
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
// 3. SORT LINKED LIST
// ==========================================

void sort_linked_list(Node* head)
{
    for (Node* i = head; i != NULL; i = i->next) // প্রতিটি Node-এর value check করছি।
    {
        for (Node* j = i->next; j != NULL; j = j->next) // পরবর্তী Node-গুলোর সাথে compare করছি।
        {
            if (i->val > j->val) // যদি বর্তমান value বড় হয়।
            {
                swap(i->val, j->val); // তাহলে দুইটি value swap করছি।
            }
        }
    }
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

    cout << "Before Sorting: ";
    print_linked_list(head); // Sorting-এর আগের Linked List print করছি।

    sort_linked_list(head); // Linked List ascending order-এ sort করছি।

    cout << "After Sorting: ";
    print_linked_list(head); // Sorting-এর পর Linked List print করছি।

    return 0;
}
