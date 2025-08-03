// Searching a linked list
#include <bits/stdc++.h>
using namespace std;
int main()
{
    struct node
    {
        int data;
        struct node *next;
    };

    int item;
    cout << "Enter the Search item: ";
    cin >> item;

    // Allocate nodes
    struct node *head;
    struct node *first = new node();
    struct node *second = new node();
    struct node *third = new node();
    struct node *fourth = new node();
    struct node *fifth = new node();
    struct node *sixth = new node();

    // Assign values in every node
    first->data = 5;
    second->data = 9;
    third->data = 9;
    fourth->data = 9;
    fifth->data = 0;
    sixth->data = 9;

    // Connect Nodes
    head = first;
    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = nullptr;

    struct node *temp = head;
    vector<int> positions;
    int count = 1;

    while (temp != nullptr)
    {
        if (item == temp->data)
        {
            positions.push_back(count);
        }
        temp = temp->next;
        count++;
    }

    if (!positions.empty())
    {
        cout << "Match Found at position: ";
        for (int pos : positions)
        {
            cout << pos << " ";
        }
    }
    else
        cout << "No Match Found";
}