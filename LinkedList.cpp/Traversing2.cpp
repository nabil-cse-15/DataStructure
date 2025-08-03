//Average and total value and sin value Printing
#include<bits/stdc++.h>
#include<cmath>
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
    fourth->data = 12;
    fifth->data = 0;
    sixth->data = 1;
    
    //Connect Nodes
    head = first;
    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = nullptr;
   
    int sum = 0, count = 0;
    float average = 0;
    while(head != nullptr){
        sum = sum + head->data;
        count ++;
        head = head->next;
    }
    
    average = (float)sum / count;
    cout<<"Total value: "<<sum<<endl;
    cout<<"Average value : "<<average<<endl;
    
    double radian = sum * M_PI / 180;
    cout<<"Sin value: "<<sin(radian);
}