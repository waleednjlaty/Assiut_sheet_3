#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main()
{

    vector<int> arr;
    int siz = 0;
    cin >> siz;
    for (int i = 0; i < siz; i++)
    {
        int num = 0;
        cin >> num;
        arr.push_back(num);
    }
    auto ev = min_element(arr.begin(), arr.end());
    int cont = 0;
    for (auto it : arr)
    {
        if (*ev == it)
        {
            cont++;
        }
    }
    if (cont % 2 != 0)
    {
        cout << "Lucky";
    }
    else
    {
        cout << "Unlucky";
    }
    return 0;
}