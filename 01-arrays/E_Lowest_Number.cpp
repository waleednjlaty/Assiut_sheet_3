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
    int X[N];
    int lo = INT_MAX;
    int ind = 0;
    for (int i = 0; i < N; i++)
    {
        cin >> X[i];
    }
 
    for (int j = 0; j < N; j++)
    {
 
        if (lo > X[j])
        {
            lo = X[j];
            ind = j + 1;
        }
    }
    cout << lo << " " << ind;
    return 0;
}
