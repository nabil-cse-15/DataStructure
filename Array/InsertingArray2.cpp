//Rahim to a sorted array.
#include <bits/stdc++.h>
using namespace std;

// Printing output
void printOutput(string LA[], int N)
{
    cout << "After Insertion: ";
    for (int i = 1; i <= N; i++)
    {
        cout << LA[i] << " ";
    }
}

int main()
{
    string LA[15];
    int  N, K;
    string item = "Rahim";

    // Array Given by user from keyboard
    cout << "Insert array size: ";
    cin >> N;
    cout << "Before Insertion: ";
    for (int i = 1; i <= N; i++)
    {
        cin >> LA[i];
    }

    for (int i = 1; i <= N; i++)
    {
        if (LA[i] > item)
        {
            K = i;
            // Inserting algorithm
            int J = N;
            while (J >= K)
            {
                LA[J + 1] = LA[J];
                J = J - 1;
            }
            LA[K] = item;
            N = N + 1;
            printOutput(LA, N);
            break;
        }
        // Checking the end position
        else if (LA[N] <= item)
        {
            LA[N + 1] = item;
            N = N + 1;
            printOutput(LA, N);
            break;
        }
    }
}
