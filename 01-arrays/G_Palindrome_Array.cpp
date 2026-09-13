#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int N = 0;
    cin >> N;
    vector<int> X(N);
 
    for (int i = 0; i < N; i++)
    {
        cin >> X[i];
    }
    vector<int> Z = X;
 
    reverse(Z.begin(), Z.end());
    if (X == Z)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
 
    return 0;
}
