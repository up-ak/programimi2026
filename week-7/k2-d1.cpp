#include <iostream>
using namespace std;

int main()
{
    const int n = 4;
    const int m = 3;
    int matrica[n][m];

    cout << "Vendos antaret e matrices: ";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << "matrica[" << i << "]" << "[" << j << "]: ";
            cin >> matrica[i][j];
        }
    }

    int shuma = 0;
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << matrica[i][j] << " ";

            if (matrica[i][j] > 5)
            {
                shuma += matrica[i][j];
                count++;
            }
        }
        cout << endl;
    }

    if (count == 0)
    {
        cout << "As nje numer nuk eshte me i madh se 5";
        return 0;
    }

    cout << "Mesatarja: " << shuma / count << endl;

    return 0;
}