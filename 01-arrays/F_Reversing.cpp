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
 
    for (int i = 0; i < N; i++)
    {
        cin >> X[i];
    }
 
    for (int j = (N - 1); j >= 0; j--)
    {
        cout << X[j] << " ";
    }
 
    return 0;
}
