#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s;
    cin >> s;
    string fin = "EGYPT";
    string rep = " ";

    while (s.find(fin) != string::npos)
    {
        int ind = s.find(fin);
        s.replace(ind, fin.length(), rep);
    }

    cout << s << endl;
}