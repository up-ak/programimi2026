#include <iostream>
using namespace std;

void lexo_temperaturat(double t[], int n);
int muaji_me_i_ftohte(double t[], int n);
int numro_nen_zero(double t[], int n);

int main()
{
    const int n = 12;
    double temperaturat[n];
    int zgjedhja;

    lexo_temperaturat(temperaturat, n);

    cout << "===== MENY =====" << endl;
    cout << "1. Muaji me i ftohte" << endl;
    cout << "2. Muajt nen zero" << endl;
    cout << "Zgjedhja: ";
    cin >> zgjedhja;

    switch (zgjedhja)
    {
    case 1:
    {
        int muaji = muaji_me_i_ftohte(temperaturat, n);
        cout << "Muaji me i ftohte: Muaji " << muaji + 1 << " me " << temperaturat[muaji] << " C" << endl;
        break;
    }
    case 2:
        cout << "Muaj nen zero: " << numro_nen_zero(temperaturat, n) << endl;
        break;
    default:
        cout << "Opsion i panjohur!" << endl;
    }

    return 0;
}

void lexo_temperaturat(double t[], int n)
{
    for (int i = 0; i < n; i++)
    {
        do
        {
            cout << "Muaji " << i + 1 << ": ";
            cin >> t[i];
        } while (t[i] < -30 || t[i] > 45);
    }
}

int muaji_me_i_ftohte(double t[], int n)
{
    int minIndeksi = 0;
    for (int i = 1; i < n; i++)
    {
        if (t[i] < t[minIndeksi])
        {
            minIndeksi = i;
        }
    }
    return minIndeksi;
}

int numro_nen_zero(double t[], int n)
{
    int numri = 0;
    for (int i = 0; i < n; i++)
    {
        if (t[i] < 0)
        {
            numri++;
        }
    }
    return numri;
}
