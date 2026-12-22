#include <iostream>
using namespace std;

class Pika
{
    double x;
    double y;

public:
    Pika()
    {
        cout << "U krijua nje pike e zbraazet" << endl;
    }

    Pika(double _x, double _y)
    {
        x = _x;
        y = _y;
        cout << "U krijua nje pike me kordinata" << endl;
    }

    void setX(double _x)
    {
        x = _x;
    }

    void setY(double _y)
    {
        y = _y;
    }

    void printo()
    {
        cout << "(" << x << ", " << y << ")" << endl;
    }
};

int main()
{
    Pika p;
    Pika p1(3, 4);
    // p.setX(3.2);
    // p.setY(4.5);

    // p.printo();
    return 0;
}