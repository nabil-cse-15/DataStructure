//Stack Insert and Delete
#include <bits/stdc++.h>
using namespace std;
int stac[5];
int top = -1;
void push(int value)
{

    if (top >= 4)
    {
        cout << "Overflow" << endl;
    }
    else
    {
        top++;
        stac[top] = value;
    }
}

void pop()
{
    int item;
    if (top == -1)
    {
        cout << "Underflow" << endl;
    }
    else
    {
        item = stac[top];
        top--;
        cout << item << " ";
    }
}
// void display()
// {
//     for (int i = top; i >= 0; i--)
//     {
//         cout << stac[i] << endl;
//     }
// }
int main()
{

    push(88);
    push(53);
    push(88);
    push(12);
    push(99);
    push(100); // This will trigger the overflow message

    pop(); // Pops an item
    pop();
    //display();
}
