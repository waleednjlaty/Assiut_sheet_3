include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int N = 0;
    cin >> N;
    long long X[N], n;
    long long S = 0;
    int cont = 0;
    for (int i = 0; i < N; i++)
    {
        cin >> X[i];
    }
    cin >> S;
    int ans = -1;
    for (int j = 0; j < N; j++)
    {
        if (S == X[j])
        {
            ans = j;
            break;
        }
    }
    cout << ans;
    return 0;
}
