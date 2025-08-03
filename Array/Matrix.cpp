#include <bits/stdc++.h>
using namespace std;

void sumMatrix(int matrixA[3][3], int matrixB[3][3], int matrixC[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            matrixC[i][j] = matrixA[i][j] + matrixB[i][j];
        }
    }

    cout << "Matrix Summation: " << endl;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << matrixC[i][j] << " ";
        }
        cout << endl;
    }
}

void subMatrix(int matrixA[3][3], int matrixB[3][3], int matrixC[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            matrixC[i][j] = matrixA[i][j] - matrixB[i][j];
        }
    }

    cout << "Matrix Subtraction: " << endl;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << matrixC[i][j] << " ";
        }
        cout << endl;
    }
}

void multiplyMatrix(int matrixA[3][3], int matrixB[3][3], int matrixC[3][3])
{
  
    for (int i = 0; i < 3; i++)   //row1 = 3
    {
        for (int j = 0; j < 3; j++)  //column2 = 3
        {
            int sum = 0;

            for (int k = 0; k < 3; k++)  //column1 = 3
            {
                sum = sum + matrixA[i][k] * matrixB[k][j];
            }
            matrixC[i][j] = sum;
        }
    }

    cout << "Matrix Multiplition: " << endl;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << matrixC[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    int matrixA[3][3], matrixB[3][3], matrixC[3][3];

    cout << "Matrix A" << endl;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin >> matrixA[i][j];
        }
    }

    cout << "Matrix B" << endl;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin >> matrixB[i][j];
        }
    }

    sumMatrix(matrixA, matrixB, matrixC);
    subMatrix(matrixA, matrixB, matrixC);
    multiplyMatrix(matrixA, matrixB, matrixC);
}