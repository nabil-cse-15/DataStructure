#include <iostream>
using namespace std;

void multiplyMatrices(int matrix1[][10], int matrix2[][10], int result[][10], int m) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            result[i][j] = 0;  // Initialize result matrix with zero
            for (int k = 0; k < m; k++) {
                result[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }
}

void printPaths(int matrix[][10], int m, int length) {
    cout << "Number of paths of length " << length << ":\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            cout << "Paths from V" << i + 1 << " to V" << j + 1 << ": " << matrix[i][j] << endl;
        }
    }
}

int main() {
    int m;

    cout << "Enter the number of vertices (m): ";
    cin >> m;

    int adjMatrix[10][10], resultMatrix[10][10], matrix2[10][10], matrix3[10][10], matrix4[10][10];

    cout << "Enter the adjacency matrix (" << m << " x " << m << ") for the graph:\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            cin >> adjMatrix[i][j];
        }
    }

    // b) Number of paths of length 2 (A^2)
    multiplyMatrices(adjMatrix, adjMatrix, resultMatrix, m);
    printPaths(resultMatrix, m, 2);

    // c) Number of paths of length 3 (A^3)
    multiplyMatrices(resultMatrix, adjMatrix, matrix3, m);
    printPaths(matrix3, m, 3);

    // d) Number of paths of length 4 (A^4)
    multiplyMatrices(matrix3, adjMatrix, matrix4, m);
    printPaths(matrix4, m, 4);

    return 0;
}

