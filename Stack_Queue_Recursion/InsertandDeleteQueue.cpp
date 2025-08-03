// Queue Insert and Delete
#include <bits/stdc++.h>
using namespace std;
#define N 5
int arr[N];
int front = -1;
int rear = -1;
void enqueue(int value)
{
    if (rear == N - 1)
    {
        cout << "Overflow" << endl;
    }
    else if (front == -1 && rear == -1)
    {
        front = rear = 0;
        arr[rear] = value;
    }
    else
    {
        rear++;
        arr[rear] = value;
    }
}

void dequeue()
{
    if (front == -1 && rear == -1)
    {
        cout << "Queue is empty" << endl;
    }
    else if (front == rear) // Checks if there’s only one element in the queue
    {
        front = rear = -1;
    }
    else
    {
        cout << arr[front] << " ";
        front++;
    }
}

void display()
{
    if (front == -1 && rear == -1)
    {
        cout << "Queue is Empty" << endl;
    }
    else
    {
        for (int i = front; i <= rear ; i++)
        {
            cout << arr[i] << endl;
        }
    }
}

int main()
{
    enqueue(50);
    enqueue(51);
    enqueue(52);
    enqueue(53);
    enqueue(54);
    dequeue();
    dequeue();
    display();
}
