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
    long long result = 0;
    for (int i = 0; i < N; i++)
    {
        cin >> X[i];
    }
    for (int j = 0; j < N; j++)
    {
        result += X[j];
    }
    cout << abs(result);
}
