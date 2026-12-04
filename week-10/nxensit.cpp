#include <iostream>
using namespace std;

string a = "admir";
string b = "kadriu";

int totalNxenes = 0;
int kapacitetiShkolles = 100;

void shtoNxenes()
{
    totalNxenes++;

    cout << a + "  " + b;
}

void shtoNxenes(int numriNxenesve)
{
    totalNxenes += numriNxenesve;
}

void largoNxenes(int numriNxenesve)
{
    totalNxenes -= numriNxenesve;
}

void shfaqStatistikat()
{
    cout << "Totali: " << totalNxenes << endl;
    cout << "Numri i vendeve te lira eshte: " << kapacitetiShkolles - totalNxenes;
}

int main()
{
    int a = 23;
    shtoNxenes(a);
    shtoNxenes();
    largoNxenes(10);

    shfaqStatistikat();

    return 0;
}