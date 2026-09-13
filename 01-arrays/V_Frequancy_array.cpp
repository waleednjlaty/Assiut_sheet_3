#include <iostream>
#include <algorithm>
#include <map>
using namespace std;
int main()
{
    int n = 0, f = 0;
    cin >> n >> f;
    map<int, int> arr;
    for (size_t i = 0; i < n; i++)
    {
        int na = 1;
        cin >> na;
        arr[na]++;
    }
    for (int i = 1; i <= f; i++)
    {
        cout << arr[i] << "\n";
    }
    return 0;
}