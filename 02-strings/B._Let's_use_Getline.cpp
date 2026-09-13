#include <iostream>
#include <string>
using namespace std;

int main()
{
    string S = "";
    getline(cin, S);
    for (auto a : S)
    {
        if (a == '\\')
        {
            break;
        }
        else
        {
            cout << a;
        }
    }
    cout << endl;
}