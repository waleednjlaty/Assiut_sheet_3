#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int a = 0;
    cin >> a;
    vector<vector<int>> matrix(a, vector<int>(a));
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < a; j++)
        {
            cin >> matrix[i][j];
        }
    }
    int matrix1 = 0;
    int matrix2 = 0;
    int total = 0;
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < a; j++)
        {
            if (i == j)
            {
                matrix1 += matrix[i][j];
            }
            if (i + j == a - 1)
            {
                matrix2 += matrix[i][j];
            }
        }
    }
    total = abs(matrix1 - matrix2);
    cout << total << endl;
}