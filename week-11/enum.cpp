#include <iostream>
using namespace std;

enum DitetEJaves
{
    HENE = 1,
    MARTE,
    MERKURE,
    ENJTE,
    PREMTE,
    SHTUNE,
    DIELE
};

int main()
{
    DitetEJaves dita;
    int nrdita;
    cout << "Vendose diten e javes ( 1- 7):";
    cin >> nrdita;
    dita = (DitetEJaves)nrdita;

    switch (dita)
    {
    case HENE:
        cout << "E hene" << endl;
        break;
    case MARTE:
        cout << "E marte" << endl;
        break;
    case MERKURE:
        cout << "E hene" << endl;
        break;
    case ENJTE:
        cout << "E hene" << endl;
        break;
    case PREMTE:
        cout << "E hene" << endl;
        break;
    }

    return 0;
}