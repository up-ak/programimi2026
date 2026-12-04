#include <iostream>
using namespace std;

double mesatarja(int vargu[], int n)
{
    int s = 0;

    for (int i = 0; i < n; i++)
    {
        s += vargu[i];
    }

    return s / n;
}

int main()
{
    const int n = 5;
    int vargu[n] = {4, 6, 9, 10, 1};

    cout << "Mesatarja: " << mesatarja(vargu, n);

    return 0;
}