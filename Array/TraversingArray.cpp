// Traversing Array : Finding the (i)max value (ii)min value (iii)average value (iv)Total value (v)sin value
#include <bits/stdc++.h>
#include <cmath> // This is only for finding sin value
using namespace std;

void maxValue(int LA[], int N)
{
    int max = LA[0];
    for (int i = 1; i < N; i++)
    {
        if (LA[i] > max)
        {
            max = LA[i];
        }
    }
    cout << "Max Value: " << max << endl;
}

void minValue(int LA[], int N)
{
    int min = LA[0];
    for (int i = 1; i < N; i++)
    {
        if (LA[i] < min)
        {
            min = LA[i];
        }
    }
    cout << "Min Value: " << min << endl;
}

void averageValue(int LA[], int N)
{
    int count = 0, sum = 0;
    float average;
    for (int i = 0; i < N; i++)
    {
        sum = sum + LA[i];
        count++;
    }
    average = (float)sum / count;
    cout << "Average Value: " << average << endl;
}

void totalValue(int LA[], int N)
{
    int sum = 0;
    for (int i = 0; i < N; i++)
    {
        sum = sum + LA[i];
    }
    cout << "Total Value: " << sum << endl;
}

void sinValue(int LA[], int N)
{
    int sum = 0;
    for (int i = 0; i < N; i++)
    {
        sum = sum + LA[i];
    }
    double radian = sum * M_PI / 180;
    cout << "Sin Value: " << sin(radian) << endl;
}

int main()
{
    int LA[10] = {100, 15, 12, 17, 33, 15, 11, 1, 18, 76};
    maxValue(LA, 10);
    minValue(LA, 10);
    averageValue(LA, 10);
    totalValue(LA, 10);
    sinValue(LA, 10);
}
