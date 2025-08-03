//Calculate the FN of a Fibonacci sequence using recursive technique
#include <bits/stdc++.h>
using namespace std;
int fibonacci(int n)
{
    if (n <= 1)
    {
        return n;
    }
    else
    {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main()
{
    int n;
    cout << "Enter Number: ";
    cin >> n;
    cout << "Fibonacci of " << n << ": " << fibonacci(n);
}

// Fibonacci seriries
/*
#include <bits/stdc++.h>
using namespace std;
int fibonacci(int n)
{
    if (n <= 0){
        return 0;}
    int first = 0, second = 1;
    cout << first << " ";
    if (n > 1)
    {
        cout << second << " ";
    }
    for (int i = 2; i < n; i++)
    {
        int next = first + second;
        cout << next << " ";
        first = second;
        second = next;
    }
}

int main()
{
    int n;
    cout << "Enter Number: ";
    cin >> n;
    fibonacci(n);
}*/