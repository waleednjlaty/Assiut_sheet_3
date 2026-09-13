#include <iostream>
using namespace std;
int Print(int a)
{

    return a;
}
int main()
{
    int a;
    cin >> a;
    for (int i = 1; i <= a; i++)
    {
        cout << Print(i);
        if (i < a)
            cout << " ";
    }
    cout << endl;
    return 0;
}