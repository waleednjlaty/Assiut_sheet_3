#include <iostream>
#include <string>
using namespace std;
int main()
{
    int n;
    string S;
    cin >> n;
    cin >> S;
    int c = 1;
    char x = S[0];
    for (int i = 1; i < S.length(); i++)
    {
        if (S[i] != x)
        {
            c++;
            x = S[i];
        }
    }
    cout << c << endl;
}