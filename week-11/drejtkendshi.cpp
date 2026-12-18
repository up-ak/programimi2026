#include <iostream>
using namespace std;

struct Drejkendeshi
{
    double gjatesia;
    double gjeresia;

    double siperfaqja()
    {
        return gjatesia * gjeresia;
    }

    double perimetri()
    {
        return 2 * (gjatesia + gjeresia);
    }

    bool eshteKatror()
    {
        return gjatesia == gjeresia;
    }
};

int main()
{
    Drejkendeshi d = {34, 45.5};

    cout << "Siperfaqja: " << d.siperfaqja() << endl;

    d.gjeresia = 48.5;

    cout << "Perimetri: " << d.perimetri() << endl;

    cout << "Eshte Katror (0/1): " << d.eshteKatror() << endl;

    return 0;
}