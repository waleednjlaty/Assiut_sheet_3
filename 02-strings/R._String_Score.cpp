#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
    int N = 0;
    cin >> N;
    string S;
    cin >> S;
    int score = 0;
    for (int i = 0; i < S.length(); i++)
    {
        if (S[i] == 'V')
        {
            score += 5;
        }
        else if (S[i] == 'Y')
        {
            if (i + 1 < S.length())
            {
                S.push_back(S[i + 1]);
                i++;
            }
        }
        else if (S[i] == 'W')
        {
            score += 2;
        }
        else if (S[i] == 'X')
        {
            if (i + 1 < S.length())
            {
                i++;
            }
        }
        else if (S[i] == 'Z')
        {
            if (i + 1 < S.length())
            {
                if (S[i + 1] == 'V')
                {
                    score /= 5;
                    i++;
                }
                else if (S[i + 1] == 'W')
                {
                    score /= 2;
                    i++;
                }
            }
        }
    }

    cout << score << "\n";
}