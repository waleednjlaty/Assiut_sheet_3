#include <iostream>
#include <string>
using namespace std;

int main()
{
    int tray = 0;
    cin >> tray;
    string S = "";
    while (tray--)
    {
        cin >> S;
        if (S.length() > 10)
        {
            cout << S[0] << (S.size() - 2) << S.back() << endl;
        }
        else
        {
            cout << S << endl;
        }
    }
}