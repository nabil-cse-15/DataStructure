#include <bits/stdc++.h>
using namespace std;
int main()
{
    int LA[15], N, K;
    cout << "Enter Array size: ";
    cin >> N;
    cout << "Before Deletion: ";
    for (int i = 1; i <= N; i++)
    {
        cin >> LA[i];
    }
    cout << "Enter At Which Position Do you Want to Delete: ";
    cin >> K;

    for (int j = K; j <= N - 1; j++)
    {
        LA[j] = LA[j + 1];
    }
    N = N - 1;

    cout << "After Deletion: ";
    for (int i = 1; i <= N; i++)
    {
        cout << LA[i] << " ";
    }
}