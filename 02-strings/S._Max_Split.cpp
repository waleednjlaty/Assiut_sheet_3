#include <iostream>
#include <vector>
#include <string>

using namespace std;
int main()
{
    string s;
    cin >> s;
    vector<string> st;
    string current = "";
    int L = 0, R = 0;
    for (auto c : s)
    {
        current += c;
        if (c == 'R')
        {
            R++;
        }
        else
        {
            L++;
        }
        if (R == L)
        {
            st.push_back(current);
            current = "";
            L = 0;
            R = 0;
        }
    }

    cout << st.size() << endl;
    for (auto &str : st)
    {
        cout << str << endl;
    }
}