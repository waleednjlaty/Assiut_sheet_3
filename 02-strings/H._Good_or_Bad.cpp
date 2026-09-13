#include <iostream>
#include <string>
using namespace std;
int main()
{
    int test = 0;
    cin >> test;
    while (test--)
    {
        bool isGood = false;
        string S = " ";
        cin >> S;
        for (int i = 0; i + 2 < S.length(); i++)
        {
            if (S[i] == '1' && S[i + 1] == '0' && S[i + 2] == '1')
            {

                isGood = true;
            }
            else if (S[i] == '0' && S[i + 1] == '1' && S[i + 2] == '0')
            {
                isGood = true;
            }
        }
        if (isGood)
        {
            cout << "Good" << endl;
        }
        else
        {
            cout << "Bad" << endl;
        }
    }
}