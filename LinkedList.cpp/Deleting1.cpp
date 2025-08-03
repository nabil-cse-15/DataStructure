// Deleting to a certain position
#include <bits/stdc++.h>
using namespace std;
struct node
{
    string data;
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


    first->data = "Aisha";
    second->data = "Fahim";
    third->data = "Kamal";
    fourth->data = "Zara";

    head = first;
    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = nullptr;


    head = delete_at_pos(head, pos); // We use head here if we delete at position 1 .
                                     // The head need to be updated
    while (head != nullptr)
    {
        cout << head->data << " ";
        head = head->next;
    }
}