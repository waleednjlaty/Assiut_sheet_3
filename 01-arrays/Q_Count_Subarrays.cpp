
#include <iostream>
#include <vector>
using namespace std;
void solve()
{

    int n = 0;
    cin >> n;
    vector<int> arr(n);
    arr.clear();
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int len = 0;
    long long cont = 0;
    for (int i = 0; i < n; i++)
    {
        if (i == 0 || arr[i] >= arr[i - 1])
        {
            len++;
        }
        else
        {
            len = 1;
        }
        cont += len;
    }
    cout << cont << endl;
}
int main()
{
    int T = 0;
    cin >> T;
    while (T--)
    {
        solve();
    }
}