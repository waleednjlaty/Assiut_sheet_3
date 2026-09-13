#include <iostream>
using namespace std;

int main()
{
    int x = 0;
    cin >> x;
    long long fib[60];
    fib[1] = 0;
    fib[2] = 1;

    for (int i = 3; i <= x; i++)
    {
        fib[i] = fib[i - 1] + fib[i - 2];
    }
    cout << fib[x] << endl;
}