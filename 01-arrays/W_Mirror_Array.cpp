#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int x = 0, y = 0;
    cin >> x >> y;
    vector<int> A(y);
    while (x--)
    {

        for (int i = 0; i < y; i++)
        {
            cin >> A[i];
        }
        reverse(A.begin(), A.end());
        for (int i = 0; i < y; i++)
        {
            cout << A[i] << " ";
        }
        cout << endl;
    }

    return 0;
}