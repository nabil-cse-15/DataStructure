// Inserting karim to a certain position
#include <bits/stdc++.h>
using namespace std;
struct node
{
    string data;
    struct node *next;
};

struct node *add_at_pos(struct node *head, string item, int pos)
{
    struct node *temp = head;
    struct node *newP = new node();
    newP->data = item;
    newP->next = nullptr;
    if (head == nullptr || pos == 1)
    {
         newP->next = head;
        head = newP;
    }
    else
    {
        pos--;
        while (pos != 1)
        {
            temp = temp->next;
            pos--;
        }
        newP->next = temp->next;
        temp->next = newP;
    }

    return head;
}

int main()
{
    string item;
    int pos;
    cout << "Enter item you want to insert: ";
    cin >> item;
    cout << "Enter position: ";
    cin >> pos;
    struct node *head;
    struct node *first = new node();
    struct node *second = new node();
    struct node *third = new node();
    struct node *fourth = new node();
    struct node *fifth = new node();
    struct node *sixth = new node();

    first->data = "Abul";
    second->data = "Kabul";
    third->data = "Bulbul";
    fourth->data = "Rakul";
    fifth->data = "Fahim";
    sixth->data = "Kamal";

    head = first;
    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = nullptr;

    head = add_at_pos(head, item, pos); // We use head here if we insert at position 1 . 
                                       //The head need to be updated
    while (head != nullptr)
    {
        cout << head->data << " ";
        head = head->next;
    }
}