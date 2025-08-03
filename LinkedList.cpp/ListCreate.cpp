//Creating a linked list
#include<bits/stdc++.h>
using namespace std;
int main(){
    struct node{
        int data;
        struct node *next;
    };

    //Allocate nodes
    struct node *head;
    struct node *first = new node();
    struct node *second = new node();
    struct node *third = new node();
    struct node *fourth = new node();
    struct node *fifth = new node();
    struct node *sixth = new node();

    //Assign values in every node
    first->data = 5;
    second->data = 3;
    third->data = 9;
    fourth->data = 42;
    fifth->data = 0;
    sixth->data = 10;
    
    //Connect Nodes
    head = first;
    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = nullptr;
   
    //Print Node
    while(head != nullptr){
        cout<<head->data<<" ";
        head = head->next;
    }
      
}

// Recursive Way

/*    
#include <bits/stdc++.h>
using namespace std;

struct node {
    int data;
    node* next;
};

// Recursive function to create linked list from user input
node* createListRecursive(int n) {
    if (n == 0) return nullptr;

    int value;
    cout << "Enter value for node: ";
    cin >> value;

    node* newNode = new node();
    newNode->data = value;
    newNode->next = createListRecursive(n - 1);
    return newNode;
}

// Recursive function to print the list
void printList(node* head) {
    if (!head) return;
    cout << head->data << " ";
    printList(head->next);
}

int main() {
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    node* head = createListRecursive(n);

    cout << "Linked List: ";
    printList(head);

    return 0;
}
*/