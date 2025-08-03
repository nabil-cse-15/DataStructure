// Inserting karim to a shorted array
#include <bits/stdc++.h>
using namespace std;
struct node
{
    string data;
    struct node *next;
};

struct node *insertNode(struct node *head, string item)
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
    string item;
    cout<<"Enter item you want to insert: ";
    cin>>item;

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

    head = insertNode(head, item);

    while (head != nullptr)
    {
        cout << head->data << " ";
        head = head->next;
    }
}