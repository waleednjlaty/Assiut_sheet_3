#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n = 0;
    cin >> n;
    int eleme = 0;
    vector<int> arr(n);
    for (auto &a : arr)
    {
        cin >> eleme;
        a = eleme;
    }
    int count = 0;
    for (int a = 0; a < n; a++)
    {
        if (a % 2 == 0)
        {
            if (arr[a] < 0)
            {
                count += 1;
            }
        }
        else
        {
            if (arr[a] > 0)
            {
                count += 1;
            }
        }
    }

    int count2 = n - count;

    cout << min(count, count2) << endl;
}