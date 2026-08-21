#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{

    int elements = 0;
    cin >> elements;
    vector<long long> arr(elements);
    for (int i = 0; i < elements; i++)
    {
        long long nam = 0;
        cin >> nam;
        arr[i] = nam;
    }
    for (int i = 0; i < elements; i++)
    {
        if (arr[i] == 0)
        {
            reverse(arr.begin(), arr.begin() + i);
        }
    }
    for (auto e : arr)
    {
        cout << e << " ";
    }
}