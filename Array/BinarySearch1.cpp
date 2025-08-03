//Binary Search For 77
#include <bits/stdc++.h>
using namespace std;
int binarySearch(int a[], int beg, int end, int item)
{
    while (beg <= end)
    {
        int mid = (beg + end) / 2;
        if (a[mid] == item)
        {
            return mid;
        }
        else if (a[mid] < item)
        {
            beg = mid + 1;
        }
        else if (a[mid] > item)
        {
            end = mid - 1;
        }
    }
    return -1;
}

int main()
{
   int a[] = {11, 22, 30, 33, 40, 44, 55, 60, 66, 77, 80, 88, 99};
    int size = sizeof(a) / sizeof(a[0]);
    int item = 77;
    int Result = binarySearch(a, 0, size - 1, item);
    if (Result == -1)
    {
        cout << "Item is not Found in the array";
    }
    else
    {
        cout << "Item is Present at index: " << Result;
    }
}
