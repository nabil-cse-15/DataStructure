// Write a program to store some data to a hash table (Size of hash table is a prime number).
//  Before storing data perform the Folding Method and linear probbing
#include <bits/stdc++.h>
using namespace std;
const int tableSize = 11;
long long hashTable[tableSize];

// Folding Method
int foldingHash(long long key)
{
    int sum = 0;
    while (key > 0)
    {
        sum += key % 100;
        key /= 100;
    }
    return sum % tableSize;
}

void insert(long long key)
{
    int index = foldingHash(key);
    int startIndex = index;
    while (hashTable[index] != -1)
    {
        index = (index + 1) % tableSize;
        if (index == startIndex)
        {
            cout << "HashTable is full, cannot insert!!";
        }
    }
    hashTable[index] = key;
}

int search(long long item)
{
    int index = foldingHash(item);
    int startIndex = index;
    while (hashTable[index] != -1)
    {
        if (hashTable[index] == item)
        {
            return index;
        }
        index = (index + 1) % tableSize;
        if (index == startIndex)
        {
            break;
        }
    }

    return -1;
}

void display()
{
    for (int i = 0; i < tableSize; i++)
    {
        cout << i << " = ";
        if (hashTable[i] != -1)
        {
            cout << hashTable[i] << endl;
        }
        else
            cout << "Empty" << endl;
    }
}

int main()
{

    for (int i = 0; i < tableSize; i++)
    {
        hashTable[i] = -1;
    }

    long long data[] = {4365554601, 123456789, 456123987, 456813258, 789641325};
    int dataSize = sizeof(data) / sizeof(data[0]);

    for (int i = 0; i < dataSize; i++)
    {
        insert(data[i]);
    }
    display();

    // Search for an item
    int item;
    cout << "Enter Search item: ";
    cin >> item;
    int result = search(item);
    if (result == -1)
    {
        cout << "Math Not Found!";
    }
    else
    {
        cout << "Match Found at index " << result;
    }

    return 0;
}
