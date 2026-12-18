#include <iostream>
using namespace std;

void lexo_vizitoret(int v[], int n)
{
    for (int i = 0; i < n; i++)
    {
        do
        {
            cout << "Dita " << i + 1 << ": ";
            cin >> v[i];
        } while (v[i] < 1 || v[i] > 200);
    }
}

double mesatarja(int v[], int n)
{
    int shuma = 0;
    for (int i = 0; i < n; i++)
    {
        shuma += v[i];
    }
    return (double)shuma / n;
}

int dita_me_aktive(int v[], int n)
{
    int maxIndeksi = 0;
    for (int i = 1; i < n; i++)
    {
        if (v[i] > v[maxIndeksi])
        {
            maxIndeksi = i;
        }
    }
    return maxIndeksi;
}

int main()
{
    const int n = 7;
    int vizitoret[n];

    lexo_vizitoret(vizitoret, n);

    double mes = mesatarja(vizitoret, n);
    cout << "Mesatarja e vizitoreve: " << mes << endl;

    int dita = dita_me_aktive(vizitoret, n);
    cout << "Dita me aktive: Dita " << dita + 1 << " me " << vizitoret[dita] << " vizitore" << endl;

    int mbiMesatares = 0;
    for (int i = 0; i < n; i++)
    {
        if (vizitoret[i] > mes)
        {
            mbiMesatares++;
        }
    }
    cout << "Dite mbi mesataren: " << mbiMesatares << endl;

    return 0;
}