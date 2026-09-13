#include <iostream>
#include <string>
using namespace std;
int main()
{
    string S = "";
    cin >> S;
    for (int i = 0; i < S.length(); i++)
    {
        if (S[i] == ',')
        {
            S[i] = ' ';
        }
        else if (S[i] >= 65 && S[i] <= 90)
        {
            S[i] += 32;
        }
        else if (S[i] >= 97 && S[i] <= 122)
        {
            S[i] -= 32;
        }
    }
    cout << S << endl;
}