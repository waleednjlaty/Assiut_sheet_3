#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s = "";
    cin >> s;
    int start = s.find('?');
    for (int i = start + 1; i < (int)s.size(); i++)
    {
        if (s[i] == '=')
        {
            cout << ": ";
        }
        else if (s[i] == '&')
        {
            cout << "\n";
        }
        else
        {
            cout << s[i];
        }
    }
    cout << endl;
}