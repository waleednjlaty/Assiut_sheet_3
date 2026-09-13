#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
    string S = " ", S2 = "";
    cin >> S;
    S2 = S;
    reverse(S.begin(), S.end());

    if (S2 == S)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}