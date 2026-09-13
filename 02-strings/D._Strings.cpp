#include <iostream>
#include <string>
using namespace std;
int main()
{
    string A, B;
    cin >> A >> B;
    cout << A.length() << " " << B.length() << endl;
    cout << A + B << endl;
    char firstA = A[0];
    char firstB = B[0];
    A[0] = firstB;
    B[0] = firstA;
    cout << A << " " << B << endl;
}