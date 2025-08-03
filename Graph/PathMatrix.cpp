// Find out the Path Matrix of an adjacent matrix with m nodes using Warshall’s Algorithm
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int m;
    cin >> m;
    int addMatrix[m][m], pathMatrix[m][m];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> addMatrix[i][j];
        }
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            pathMatrix[i][j] = addMatrix[i][j];
        }
    }
    for (int k = 0; k < m; k++)
    {
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < m; j++)
            {
                pathMatrix[i][j] = pathMatrix[i][j] || (pathMatrix[i][k] && pathMatrix[k][j]);
            }
        }
    }

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << pathMatrix[i][j] << " ";
        }
        cout << endl;
    }
}