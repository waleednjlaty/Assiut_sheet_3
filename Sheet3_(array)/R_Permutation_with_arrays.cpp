#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void runarray()
{
    int n = 0;
    cin >> n;
    vector<int> arr(n);
    vector<int> arr1(n);
    for (size_t i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    for (size_t i = 0; i < n; i++)
    {
        cin >> arr1[i];
    }
    sort(arr.begin(), arr.end());
    sort(arr1.begin(), arr1.end());
    if (arr == arr1)
    {
        cout << "yes" << endl;
    }
    else
    {
        cout << "no" << endl;
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    runarray();
    return 0;
}