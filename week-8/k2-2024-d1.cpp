#include <iostream>
using namespace std;

int main()
{
    const int n = 15;
    int matrica[n][n];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            matrica[i][j] = 0;

            if (i == j && j % 2 == 0)
            {
                matrica[i][j] = 1;
            }

            if (i + j == n - 1 && j % 2 == 0)
            {
                matrica[i][j] = 1;
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << matrica[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}