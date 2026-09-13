#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    int test = 0;
    cin >> test;
    while (test--)
    {
        string S, T;
        cin >> S;
        cin >> T;
        int maxlen = max(S.length(), T.length());
        for (int i = 0; i < maxlen; i++)
        {
            if (i < S.length())
            {
                cout << S[i];
            }
            if (i < T.length())
            {
                cout << T[i];
            }
        }
        cout << endl;
    }
}