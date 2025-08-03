// #include <bits/stdc++.h>
// using namespace std;
// int postfix(string exp, int a, int b, int c)
// {
//     stack<int> st;
//     int n = exp.length();
//     for (int i = 0; i < n; i++)
//     {
//         if (isdigit(exp[i]))
//         {
//             int num = 0;
//             while (i < n && isdigit(exp[i]))
//             {
//                 num = num * 10 + (exp[i] - '0');
//                 i++;
//             }
//             st.push(num);
//             i--;
//         }
//         else if (exp[i] == 'a')
//         {
//             st.push(a);
//         }
//         else if (exp[i] == 'b')
//         {
//             st.push(b);
//         }
//         else if (exp[i] == 'c')
//         {
//             st.push(c);
//         }
//         else if(exp[i] != ',')
//         {
//             int b = st.top();
//             st.pop();
//             int a = st.top();
//             st.pop();
//             if (exp[i] == '+')
//             {
//                 st.push(a + b);
//             }
//             else if (exp[i] == '-')
//             {
//                 st.push(a - b);
//             }
//             else if (exp[i] == '*')
//             {
//                 st.push(a * b);
//             }
//             else if (exp[i] == '/')
//             {
//                 st.push(a / b);
//             }
//             else if (exp[i] == '^')
//             {
//                 st.push(pow(a, b));
//             }
//         }
//     }
//     return st.top();
// }

// int main()
// {
//     string exp = "a,b,/,6,4,+,*,c,4,/,+";
//     int a, b, c;
//     cout << "Enter a, b, c: ";
//     cin >> a >> b >> c;
//     cout << "Result: " << postfix(exp, a, b, c);
// }

#include <bits/stdc++.h>
using namespace std;
#define Max_Size 100
int arr[Max_Size];
int top = -1;
void push(int item)
{
    if (top >= Max_Size - 1)
    {
        cout << "Overflow!";
    }
    top++;
    arr[top] = item;
}
int pop()
{
    if (top < 0)
    {
        cout << "Underflow!\n";
        return -1;
    }
    int item = arr[top];
    top--;
    return item;
}
int postfix(string exp, int a, int b, int c)
{
    int n = exp.length();
    for (int i = 0; i < n; i++)
    {

        if (exp[i] == 'a')
        {
            push(a);
        }
        else if (exp[i] == 'b')
        {
            push(b);
        }
        else if (exp[i] == 'c')
        {
            push(c);
        }
        else if (isdigit(exp[i]))
        {
            int num = 0;
            while (i < n && isdigit(exp[i]))
            {
                num = num * 10 + (exp[i] - '0');
                i++;
            }
            push(num);
            i--;
        }
        //else if (exp[i] != ',')
        else
        {
            int v2 = pop();
            int v1 = pop();
            if (exp[i] == '+')
            {
                push(v1 + v2);
            }
            else if (exp[i] == '-')
            {
                push(v1 - v2);
            }
            else if (exp[i] == '*')
            {
                push(v1 * v2);
            }
            else if (exp[i] == '/')
            {
                push(v1 / v2);
            }
            else if (exp[i] == '^')
            {
                push(pow(v1, v2));
            }
        }
    }
    return pop();
}

int main()
{ // string exp = "a,b,/,6,4,+,*,c,4,/,+";
    string exp = "ab2*c3^/-";
    int a, b, c;
    cout << "Enter a, b, c: ";
    cin >> a >> b >> c;
    cout << "Result: " << postfix(exp, a, b, c);
}
