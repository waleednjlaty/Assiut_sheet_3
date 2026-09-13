#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> arr;
    int T = 0;
    int N = 0;

    cin >> T;

    while (T--)
    {
        arr.clear();
        cin >> N;
        for (int i = 0; i < N; i++)
        {
            int n;
            cin >> n;
            arr.push_back(n);
        }
        for (int i = 0; i < N; i++)
        {
            int maxnum = arr[i];
            for (int j = i; j < N; j++)
            {
                maxnum = max(maxnum, arr[j]);
                cout << maxnum << " ";
            }
        }
        cout << endl;
    }

    return 0;
}