#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int N = 0, M = 0;
    cin >> N >> M;
    vector<vector<char>> A(N, vector<char>(M));
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            cin >> A[i][j];
        }
    }
    int X = 0, Y = 0;
    cin >> X >> Y;

    int r = X - 1;
    int c = Y - 1;
    bool all_x = true;

    for (int dr = -1; dr <= 1; dr++)
    {
        for (int dc = -1; dc <= 1; dc++)
        {
            if (dr == 0 && dc == 0)
                continue;
            int nr = r + dr;
            int nc = c + dc;
            if (nr >= 0 && nr < N && nc >= 0 && nc < M)
            {
                if (A[nr][nc] != 'x')
                {
                    all_x = false;
                    break;
                }
            }
        }
        if (!all_x)
        {
            break;
        }
    }

    if (all_x)
    {
        cout << "yes" << endl;
    }
    else
    {
        cout << "no" << endl;
    }
}