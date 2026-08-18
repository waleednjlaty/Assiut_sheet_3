#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int N = 0, Q = 0;
    cin >> N >> Q;
    vector<long long> pref(N + 1, 0);
    for (int i = 1; i <= N; i++)
    {
        long long val;
        cin >> val;
        pref[i] = pref[i - 1] + val;
    }
    while (Q--)
    {
        int L = 0, R = 0;
        cin >> L >> R;
        long long sum = pref[R] - pref[L - 1];
        cout << sum << "\n";
    }
    return 0;
}