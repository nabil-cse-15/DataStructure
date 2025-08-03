/*Write a program to store some data to a hash table (Size of hash table is a prime number). Before storing
data perform the Mid Square Method Hash function. While
storing data if there is a collision use the Linear Probing technique.*/
#include <bits/stdc++.h>
using namespace std;
const int tableSize = 11;
int hashTable[tableSize];
int hashing(int key)
{
    int square = key * key;
    string sqr = to_string(square);
    int len = sqr.length();
    string middigit;
    if (len >= 4)
    {
        middigit = sqr.substr(len / 2 - 1, 2);
    }
    else if (len == 3)
    {
        middigit = sqr.substr(len / 2, 1);
    }
    else if (len < 3)
    {
        middigit = sqr;
    }
    int value = stoi(middigit);
    return value % tableSize;
}
void insert(int key)
{
    int index = hashing(key);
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

int search(int item)
{
    int index = hashing(item);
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

    int data[] = {54, 26, 93, 17, 77, 31};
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