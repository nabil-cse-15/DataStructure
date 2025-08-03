//Karim to position 5
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string LA[15], item;
    int N, K;
    cout << "Enter Array size: ";
    cin >> N;
    cout << "Before Insertion: ";
    for (int i = 1; i <= N; i++)
    {
        cin >> LA[i];
    }
    cout << "Enter At Which Position Do you Want to insert: ";
    cin >> K;
    cout << "Enter The Value you want to insert: ";
    cin >> item;
    
    // Inserting algorithm
    int J = N;
    while (J >= K)
    {
        LA[J + 1] = LA[J];
        J = J - 1;
    }
    LA[K] = item;
    N = N + 1;
    
    for (int i = 1; i <= N; i++)
    {
        cout << LA[i] << " ";
    }
}