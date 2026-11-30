#include <iostream>
using namespace std;

int main()
{
    int matrica[4][4];

    cout << "Vendos antaret e matrices: ";
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << "matrica[" << i << "]" << "[" << j << "]: ";
            cin >> matrica[i][j];
        }
    }

    int nrPozitiv = 0;
    int nrNegativ = 0;
    int nrTek = 0;
    int shumaNenDiagonale = 0;
    int shumaMbiDiagonale = 0;
    int prodhimiNenDiagonale = 1;
    int prodhimiMbiDiagonale = 1;

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            int anetari = matrica[i][j];
            if (anetari > 0)
            {
                nrPozitiv++;
            }

            if (anetari < 0)
            {
                nrNegativ++;
            }

            if (anetari % 2 == 1)
            {
                nrTek++;
            }

            if (i > j)
            {
                shumaNenDiagonale += anetari;
                prodhimiNenDiagonale *= anetari;
            }

            if (i < j)
            {
                shumaMbiDiagonale += anetari;
                prodhimiMbiDiagonale += anetari;
            }
        }
    }

    return 0;
}