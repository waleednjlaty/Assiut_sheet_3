#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int N = 0;
    cin >> N;
    long long X[N];
 
    for (int i = 0; i < N; i++)
    {
        cin >> X[i];
    }
 
    for (int j = 0; j < N; j++)
    {
        if (X[j] == 0)
        {
            cout << 0 << " ";
        }
        if (X[j] > 0)
        {
            cout << 1 << " ";
        }
        else if (X[j] < 0)
        {
            cout << 2 << " ";
        }
    }
 
    return 0;
}
