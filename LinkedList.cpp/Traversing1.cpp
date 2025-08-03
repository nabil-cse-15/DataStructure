//Finding Maximum and Minimum value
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
    third->data = 99;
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

    int max = first->data;
    int min = first->data;
    while(head != nullptr){
        if(max < head->data){
            max = head->data;
        }
        head = head->next;
    }
      cout<<"Max value: "<<max<<endl;
}