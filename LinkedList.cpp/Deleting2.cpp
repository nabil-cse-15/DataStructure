// Deleting to a certain position
#include <bits/stdc++.h>
using namespace std;
struct node
{
    int data;
    struct node *next;
};

struct node *delete_at_pos(struct node *head, int pos)
{
    struct node *temp = head;
    struct node *ptr = head;
    struct node *newP = new node();
    if (head == nullptr)
    {
        cout << "UnderFlow!";
    }
    else if (pos == 1)
    {
        head = head->next;
    }
    else
    {
        int temp_pos = pos - 1;
        int ptr_pos = pos;
        while (temp_pos != 1)
        {
            temp = temp->next;
            temp_pos--;
        }
        while (ptr_pos != 1)
        {
            ptr = ptr->next;
            ptr_pos--;
        }
        temp->next = ptr->next;
    }

    return head;
}

int main()
{
    int pos;
    cout << "Enter position: ";
    cin >> pos;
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

    head = delete_at_pos(head, pos); // We use head here if we delete at position 1 .
                                     // The head need to be updated
    while (head != nullptr)
    {
        cout << head->data << " ";
        head = head->next;
    }
}