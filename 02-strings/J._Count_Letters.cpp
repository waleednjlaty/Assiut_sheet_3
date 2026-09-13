#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s = "";
    cin >> s;
    int frec[26] = {0};
    for (int i = 0; i < s.length(); i++)
    {
        frec[s[i] - 'a']++;
    }
    for (int i = 0; i < 26; i++)
    {
        if (frec[i] > 0)
            cout << (char)(i + 'a') << " : " << frec[i] << endl;
    }
}