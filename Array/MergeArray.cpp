#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a[] = {1, 2, 3};
    int b[] = {5, 7, 9, 10};

    int size1 = sizeof(a) / sizeof(a[0]);
    int size2 = sizeof(b) / sizeof(b[0]);
    int size3 = size1 + size2;
    int merge[size3];

    for (int i = 0; i < size1; i++)
    {
        merge[i] = a[i];
    }
    for (int i = 0; i < size2; i++)
    {
        merge[size1 + i] = b[i];
    }

    cout<<"After Merging: ";
    for (int i = 0; i < size3; i++)
    {
        cout << merge[i] << " ";
    }
}