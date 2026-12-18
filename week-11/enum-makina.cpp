#include <iostream>
using namespace std;

enum Makina
{
    Vetur,
    Kamion,
    Autobus
};

void pershkruajMakinen(Makina m)
{
    switch (m)
    {
    case Vetur:
        cout << "Makine per 4-5 udhetar";
        break;
    case Kamion:
        cout << "Makine per transport mallrash";
        break;
    case Autobus:
        cout << "Makine per 50 udhetar";
        break;
    default:
        break;
    }
}

int main()
{
    pershkruajMakinen(Kamion);

    return 0;
}