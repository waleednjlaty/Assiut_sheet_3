#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int T = 0;

    cin >> T;
    while (T--)
    {
        int even_cont = 0;
        int odd_cont = 0;
        int count = 0;
        int ele = 0;

        cin >> ele;

        vector<int> arr(ele);

        for (auto &a : arr)
        {
            cin >> a;
            if (a % 2 == 0)
            {
                even_cont += 1;
            }
            else
            {
                odd_cont += 1;
            }
        }
        if (ele % 2 != 0)
        {
            cout << -1;
            continue;
        }
        cout << abs(even_cont - odd_cont) / 2 << "\n";
    }
    cout << endl;
    return 0;
}