#include <iostream>
using namespace std;

int faktorieli(int nr)
{
    int f = 1;

    for (int i = nr; i > 0; i--)
    {
        f *= i;
    }

    return f;
}

int main()
{
    int S = 0;

    S = faktorieli(1) + faktorieli(3) + faktorieli(5);

    cout << "S: " << S;

    return 0;
}