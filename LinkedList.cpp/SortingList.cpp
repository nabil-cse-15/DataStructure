//Bubble Sort
#include <bits/stdc++.h>
using namespace std;

struct node {
    int data;
    node* next;
};

// Function to print the list
void printList(node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// Bubble Sort using only while loops
void bubbleSort(node* head) {
    if (!head) return;

    node* lptr = nullptr;
    bool swapped = true;

    while (swapped) {
        swapped = false;
        node* ptr = head;

        while (ptr->next != lptr) {
            if (ptr->data > ptr->next->data) {
                swap(ptr->data, ptr->next->data);
                swapped = true;
            }
            ptr = ptr->next;
        }

        lptr = ptr; // move the limit back by one node each pass
    }
}

int main() {
    // Allocate nodes
    node* head;
    node* first = new node();
    node* second = new node();
    node* third = new node();
    node* fourth = new node();
    node* fifth = new node();
    node* sixth = new node();

    // Assign values
    first->data = 5;
    second->data = 3;
    third->data = 9;
    fourth->data = 42;
    fifth->data = 0;
    sixth->data = 10;

    // Connect nodes
    head = first;
    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = nullptr;

    // Before sorting
    cout << "Original List: ";
    printList(head);

    // Sort the list
    bubbleSort(head);

    // After sorting
    cout << "Sorted List: ";
    printList(head);

    return 0;
}
