#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    string S = "", S2 = "";
    int test = 0;
    int N = 0;
    cin >> N >> test;
    cin >> S;

    while (test--)
    {
        int l = 0, r = 0;
        cin >> S2;
        if (S2 == "substr")
        {

            cin >> l >> r;
            int start = min(l, r);
            int end = max(l, r);
            cout << S.substr(start - 1, end - start + 1) << endl;
        }
        else if (S2 == "sort")
        {
            cin >> l >> r;
            int start = min(l, r);
            int end = max(l, r);
            sort(S.begin() + start - 1, S.begin() + end);
        }
        else if (S2 == "pop_back")
        {
            S.pop_back();
        }
        else if (S2 == "back")
        {
            cout << S.back() << endl;
        }
        else if (S2 == "reverse")
        {
            cin >> l >> r;
            int start = min(l, r);
            int end = max(l, r);
            reverse(S.begin() + start - 1, S.begin() + end);
        }
        else if (S2 == "front")
        {
            cout << S.front() << endl;
        }
        else if (S2 == "push_back")
        {
            char P = ' ';
            cin >> P;
            S.push_back(P);
        }
        else if (S2 == "print")
        {
            int p = 0;
            cin >> p;
            cout << S[p - 1] << endl;
        }
    }
}