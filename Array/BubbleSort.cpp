#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N;
    cout << "Enter Array size: ";
    cin >> N;
    int data[N];
    cout << "Before Sorting: ";
    for (int i = 1; i <= N; i++)
    {
        cin >> data[i];
    }

    for (int K = 1; K <= N - 1; K++)
    {
        int ptr = 1;
        while (ptr <= N - K)
        {
            if (data[ptr] > data[ptr + 1])
            {
                swap(data[ptr], data[ptr + 1]);
            }
            ptr = ptr + 1;
        }
    }
    cout << "After Sorting:  ";
    for (int i = 1; i <= N; i++)
    {
        cout << data[i] << " ";
    }
}
