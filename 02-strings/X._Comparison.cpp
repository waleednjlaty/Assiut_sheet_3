#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
    string s = "";
    cin >> s;
    string res = s;
    string part1, part2;
    string ans = s;
    for (int i = 1; i < s.length(); i++)
    {
        part1 = s.substr(0, i);
        part2 = s.substr(i);
        sort(part2.begin(), part2.end());
        sort(part1.begin(), part1.end());
        res = part1 + part2;
        ans = min(ans, res);
    }
    cout << ans << "\n";
}