#include <bits/stdc++.h>
using namespace std;

void multiplyMatrices(int matrix1[][10], int matrix2[][10], int result[][10], int m)
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            result[i][j] = 0;
            for (int k = 0; k < m; k++)
            {
                result[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }
}

void addMatrices(int mat1[][10], int mat2[][10], int result[][10], int m)
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            result[i][j] = mat1[i][j] + mat2[i][j];
        }
    }
}

void printMatrix(int matrix[][10], int m)
{
    int count = 0;
    cout << " Path matrix:\n";
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (matrix[i][j] != 0)
            {
                cout << 1 << " ";
                count++;
            }
            else
                cout << 0 << " ";
        }
        cout << endl;
    }
    if (count == m * m)
        cout << " Strongly Connected " << endl;
    else
        cout << "Not Strongly Connected" << endl;
}

int main()
{
    int m;

    cout << "Enter the number of vertices (m): ";
    cin >> m;

    int A[10][10], A2[10][10], A3[10][10], A4[10][10], B[10][10], temp[10][10];

    cout << "Enter the adjacency matrix (" << m << " x " << m << ") for the graph:\n";
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> A[i][j];
        }
    }

    // Compute powers of A
    multiplyMatrices(A, A, A2, m);  // A²
    multiplyMatrices(A2, A, A3, m); // A³
    multiplyMatrices(A3, A, A4, m); // A⁴

    // Compute B = A + A² + A³ + A⁴
    addMatrices(A, A2, temp, m);    // temp = A + A²
    addMatrices(temp, A3, temp, m); // temp = A + A² + A³
    addMatrices(temp, A4, B, m);    // B = A + A² + A³ + A⁴

    // Display B matrix
    printMatrix(B, m);

    return 0;
}
