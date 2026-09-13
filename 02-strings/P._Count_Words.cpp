#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string S = "";
    getline(cin, S);
    bool inWord = false;
    int wordCount = 0;
    for (auto c : S)
    {
        if (isalpha(c))
        {
            if (!inWord)
            {
                wordCount++;
                inWord = true;
            }
        }
        else
        {
            inWord = false;
        }
    }
    cout << wordCount << "\n";
}