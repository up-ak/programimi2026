#include <iostream>
using namespace std;

int main()
{
    int matrica[3][4] = {
        {1, 2, 3, 4},
        {10, 20, 30, 40},
        {100, 200, 300, 400}};

    // cout << matrica[2][1];

    // cout << matrica[1][2];

    matrica[1][2] = 33;
    int shuma = 0;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (i == j)
            {
                cout << matrica[i][j] << " ";
                shuma += matrica[i][j];
            }
        }
        cout << endl;
    }

    return 0;
}