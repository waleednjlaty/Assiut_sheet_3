#include <iostream>

using namespace std;
int main()
{
    int A, B;
    char arr[100] = {'0'};
    cin >> A >> B;
    cin >> arr;

    if (arr[A] != '-')
    {
        cout << "No" << "\n";
        return 0;
    }

    int total = A + B + 1;
    for (int i = 0; i < total; i++)
    {

        if (i == A)
        {
            continue;
        }

        if (arr[i] < '0' || arr[i] > '9')
        {
            cout << "No" << "\n";
            return 0;
        }
    }
    cout << "Yes" << "\n";
    return 0;
}