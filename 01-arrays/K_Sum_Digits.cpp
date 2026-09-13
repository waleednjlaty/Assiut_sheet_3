#include <iostream>
#include <bits/stdc++.h>
#include <string>
using namespace std;

int main()
{
    int siz;
    cin >> siz;
    string s;
    cin >> s;
    int result = 0;
    for (int i = 0; i < siz; i++)
    {

        result += s[i] - '0';
    }
    cout << result << "\n";
    return 0;
}
