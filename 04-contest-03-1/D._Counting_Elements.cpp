#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n = 0;
    cin >> n;
    int elements = 0;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> elements;
        arr[i] = elements;
    }
    int count = 0;
    int nam = 0;
    for (auto a : arr)
    {
        nam = a + 1;
        auto it = find(arr.begin(), arr.end(), nam);
        if (it != arr.end())
        {
            count += 1;
        }
    }
    cout << count << endl;
}