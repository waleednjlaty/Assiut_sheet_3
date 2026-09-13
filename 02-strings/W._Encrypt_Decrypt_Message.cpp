#include <iostream>
#include <string>
using namespace std;

int main()
{
    string Key = "PgEfTYaWGHjDAmxQqFLRpCJBownyUKZXkbvzIdshurMilNSVOtec#@_!=.+-*/";
    string Original = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    int Q;
    cin >> Q;
    string s;
    cin >> s;
    if (Q == 1)
    {
        for (int i = 0; i < s.length(); i++)
        {

            int pos = Original.find(s[i]);
            char newChar = Key[pos];
            s.replace(i, 1, string(1, newChar));
        }
        cout << s << endl;
    }
    else if (Q == 2)
    {

        for (int i = 0; i < s.length(); i++)
        {
            int pos = Key.find(s[i]);
            char newChar = Original[pos];
            s.replace(i, 1, string(1, newChar));
        }
        cout << s << endl;
    }
}