// Inserting to a shorted array
#include <bits/stdc++.h>
using namespace std;
struct node
{
    int data;
    struct node *next;
};

struct node *insertNode(struct node *head, int item)
{
    struct node *temp;
    struct node *newP = new node();
    newP->data = item;
    newP->next = nullptr;
    if (head == nullptr || item < head->data)
    {
        newP->next = head;
        return newP;
    }
    else
    {
        temp = head;
        while (temp->next != nullptr && temp->next->data < item)
        {
            temp = temp->next;
        }
        newP->next = temp->next;
        temp->next = newP;
    }
    return head;
}

int main()
{
    int item;
    cout<<"Enter item you want to insert: ";
    cin>>item;

    struct node *head;
    struct node *first = new node();
    struct node *second = new node();
    struct node *third = new node();
    struct node *fourth = new node();
    struct node *fifth = new node();
    struct node *sixth = new node();

    first->data = 10;
    second->data = 15;
    third->data = 20;
    fourth->data = 25;
    fifth->data = 30;
    sixth->data = 40;

 
    head = first;
    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = nullptr;

    head = insertNode(head, item);

    while (head != nullptr)
    {
        cout << head->data << " ";
        head = head->next;
    }
}