#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

/*
 * insert_at_head (লিংকড লিস্টের একদম শুরুতে নতুন নোড যুক্ত করা):
 * ------------------------------------------------------------------------
 * এখানে প্যারামিটারে (Node* &head) এর '&' চিহ্নটি খুবই গুরুত্বপূর্ণ।
 * এর মানে হলো আমরা main() ফাংশনের আসল head পয়েন্টারের রেফারেন্স পাঠাচ্ছি,
 * যাতে এই ফাংশনের ভেতর head পরিবর্তন করলে main()-এও তা আপডেট হয়ে যায়।
 */
void insert_at_head(Node* &head, int val)
{
    // ধাপ ১: দেওয়া ভ্যালু (val) দিয়ে মেমোরিতে একটি নতুন নোড তৈরি করা।
    Node* newnode = new Node(val);

    // ধাপ ২: নতুন নোডের next-কে বর্তমান head-এর সাথে কানেক্ট করে দেওয়া।
    // (অর্থাৎ, পুরনো লিস্টটি এখন নতুন নোডের পেছনে চলে গেল।)
    newnode->next = head;

    // ধাপ ৩: নতুন নোডটিকে এখন আসল head হিসেবে ঘোষণা করা।
    head = newnode;
}

void print_linked_list(Node* head)
{
    Node* tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << endl;
        tmp = tmp->next;
    }
}

int main()
{
    // শুরুতে ৩টি নোড তৈরি: 10 -> 20 -> 30 -> NULL
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);

    head->next = a;
    a->next = b;

    // একদম শুরুতে (head-এ) নতুন ভ্যালু যুক্ত করা:
    insert_at_head(head, 100); // এখন লিস্ট: 100 -> 10 -> 20 -> 30
    insert_at_head(head, 200); // এখন লিস্ট: 200 -> 100 -> 10 -> 20 -> 30
    insert_at_head(head, 300); // এখন লিস্ট: 300 -> 200 -> 100 -> 10 -> 20 -> 30

    // ফাইনাল আউটপুট: 300, 200, 100, 10, 20, 30
    print_linked_list(head);

    return 0;
}