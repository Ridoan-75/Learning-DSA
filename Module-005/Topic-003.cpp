
#include <bits/stdc++.h>
using namespace std;

// ==========================================
// 1. NODE CLASS
// ==========================================

class Node
{
public:
    int val;
    Node* next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};


// ==========================================
// 2. INSERT AT TAIL
// ==========================================

void insert_at_tail(Node* &head, int val)
{
    Node* newnode = new Node(val);

    if (head == NULL)
    {
        head = newnode;
        return;
    }

    Node* tmp = head;

    while (tmp->next != NULL)
    {
        tmp = tmp->next;
    }

    tmp->next = newnode;
}


// ==========================================
// 3. PRINT LINKED LIST
// ==========================================

void print_linked_list(Node* head)
{
    Node* tmp = head;

    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
}


// ==========================================
// 4. DELETE LINKED LIST
// ==========================================

void delete_linked_list(Node* &head)
{
    while (head != NULL)
    {
        Node* tmp = head;
        head = head->next;
        delete tmp;
    }
}


// ==========================================
// 5. MAIN FUNCTION
// ==========================================

int main()
{
    Node* head = NULL;

    int val;

    // User থেকে Linked List-এর input নিচ্ছি।
    while (true)
    {
        cin >> val;

        if (val == -1)
        {
            break;
        }

        insert_at_tail(head, val);
    }

    // Delete করার আগে Linked List print করছি।
    cout << "Before Delete: ";
    print_linked_list(head);

    // সম্পূর্ণ Linked List delete করছি।
    delete_linked_list(head);

    // Delete করার পর Linked List print করছি।
    cout << "After Delete: ";
    print_linked_list(head);

    return 0;
}
