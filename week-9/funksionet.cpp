#include <iostream>
using namespace std;

int kubi(int nr)
{
    return nr * nr * nr;
}

bool eshteCift(int nr)
{
    if (nr % 2 == 0)
    {
        return true;
    }

    return nr % 2 == 0;
}

bool eshteTek(int nr)
{
    return !eshteCift(nr);
}

int main()
{
    int x;
    cout << "Vendose nje numer:";
    cin >> x;
    cout << "Kubi: " << kubi(x);
    cout << "Eshte Cift: " << eshteCift(x);

    int y;
    cout << "\nVendose nje numer:";
    cin >> y;
    cout << "Kubi: " << kubi(y);

    return 0;
}
