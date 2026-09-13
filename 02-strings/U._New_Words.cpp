#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int e = 0, g = 0, y = 0, p = 0, t = 0;
    for (auto a : s)
    {
        char c = tolower(a);
        if (c == 'e')
        {
            e++;
        }
        else if (c == 'g')
        {
            g++;
        }
        else if (c == 'y')
        {
            y++;
        }
        else if (c == 'p')
        {
            p++;
        }
        else if (c == 't')
        {
            t++;
        }
    }
    int m_in = min({e, g, p, t, y});
    cout << m_in << endl;
}
