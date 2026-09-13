#include <iostream>
#include <string>
using namespace std;
int main()
{
    string S = "";
    cin >> S;
    string t = "hello";
    int j = 0;
    for (int i = 0; i < S.length(); i++)
    {
        if (S[i] == t[j])
        {
            j++;
        }
        if (j == 5)
        {
            break;
        }
    }
    if (j == 5)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
    return 0;
}