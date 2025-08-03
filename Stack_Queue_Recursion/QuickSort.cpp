// Quick Sort
#include <iostream>
using namespace std;

// Partition function using arr[low] as pivot
int partition(int arr[], int low, int high)
{
    int pivot = arr[low];
    int i = low + 1;
    int j = high;
    int temp;

    while (i <= j)
    {
        while (i <= high && arr[i] <= pivot)
            i++; // Move i to the right position
        while (arr[j] > pivot)
            j--; // Move j to the left position

        if (i < j)
        {
            // Swap elements if i < j
            swap(arr[i], arr[j]);
        }
    }

    // Swap pivot with arr[j] to place it at its correct position
    swap(arr[low], arr[j]);

    return j; // Return the partition index
}

// Quick Sort function
void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(arr, low, high); // Find the partition index

        // Recursively sort the left part
        quickSort(arr, low, pi - 1);

        // Recursively sort the right part
        quickSort(arr, pi + 1, high);
    }
}

// Print array function
void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;
}

// Main function
int main()
{
    int data[] = {4, 9, 2, 1, 7, 6};
    int n = sizeof(data) / sizeof(data[0]);

    cout << "Unsorted array: ";
    printArray(data, n);

    // Call quickSort
    quickSort(data, 0, n - 1);

    cout << "Sorted array: ";
    printArray(data, n);

    return 0;
}
