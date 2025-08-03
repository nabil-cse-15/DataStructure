// Binary Search For Karim
#include <bits/stdc++.h>
using namespace std;
int binarySearch(string a[], int beg, int end, string item)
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
    string a[] = {"Aisha", "Fahim", "Kamal", "Karim", "Zara"};
    int size = sizeof(a) / sizeof(a[0]);
    string item = "Karim";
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
