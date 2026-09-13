#include <iostream>
#include <deque>
#include <algorithm>
using namespace std;
int main()
{
    int n = 0;
    cin >> n;
    deque<long long> arr(n);
    for (auto &a : arr)
    {
        cin >> a;
    }
    while (!arr.empty())
    {
        cout << arr.front() << " ";
        arr.pop_front();
        if (!arr.empty())
        {
            cout << arr.back() << " ";
            arr.pop_back();
        }
    }
    cout << endl;
    return 0;
}