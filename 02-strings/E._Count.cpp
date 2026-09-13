#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
    int count = 0;
    string S;
    cin >> S;
    int x = 0;

    reverse(S.begin(), S.end());
    for (auto a : S)
    {

        x += (a - '0');
    }
    cout << x << endl;
}