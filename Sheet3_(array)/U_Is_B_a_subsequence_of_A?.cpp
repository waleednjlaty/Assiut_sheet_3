#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void subsequenceCheck(int N, int M)
{
    vector<int> A(N);
    vector<int> B(M);
    for (int i = 0; i < N; i++)
    {
        cin >> A[i];
    }
    for (int i = 0; i < M; i++)
    {
        cin >> B[i];
    }
    bool isSubsequence = true;
    int j = 0;
    for (int i = 0; i < N; i++)
    {
        if (A[i] == B[j])
        {
            j++;
        }
    }
    if (j != M)
    {
        isSubsequence = false;
    }
    if (isSubsequence)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}
int main()
{
    int N = 0, M = 0;
    cin >> N >> M;
    subsequenceCheck(N, M);
}