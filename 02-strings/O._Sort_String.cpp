#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
    int frec[26] = {};
    int N = 0;
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        char c;
        cin >> c;
        frec[c - 'a']++;
    }

    for (int i = 0; i < 26; i++)
    {
        while (frec[i] > 0)
        {
            cout << (char)(i + 'a');
            frec[i]--;
        }
    }
    cout << endl;
}