#include <iostream>
using namespace std;

#define PI 3.14
#define MAX(a, b) (a > b ? a : b)

void ndryshoVleren(int &x)
{
    x = MAX(5, PI);
    // x = 5 > 3.14 ? 5 : 3.14;
}

int main()
{
    int x = 0;

    ndryshoVleren(x);

    cout << x;

    return 0;
}