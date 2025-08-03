//Factorial of a number
#include <bits/stdc++.h>
using namespace std;
int FACTORIAL(int n)
{
    if (n == 0 || n == 1)
        return 1;
    else
        return n * FACTORIAL(n - 1);
}

int main()
{
    int n;
    cout << "Enter The Number: ";
    cin >> n;
    cout << "Factorial of " << n << ": " << FACTORIAL(n);
}