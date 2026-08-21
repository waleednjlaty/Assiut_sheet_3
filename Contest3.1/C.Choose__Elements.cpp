#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int N = 0, K = 0;
    cin >> N >> K;
    vector<long long> arr(N);
    long long elem = 0;
    long long maximum = 0;
    for (int i = 0; i < N; i++)
    {
        cin >> elem;
        arr[i] = elem;
    }
    sort(arr.begin(), arr.end());
    reverse(arr.begin(), arr.end());
    for (int i = 0; i < K; i++)
    {
        if (arr[i] <= 0)
        {
            break;
        }
        maximum += arr[i];
    }
    cout << maximum;
    cout << endl;
}