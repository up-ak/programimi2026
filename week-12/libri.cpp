#include <iostream>
using namespace std;

class Liber
{
    string id;
    int nrFaqeve;

public:
    string emri;
    string autori;

    Liber()
    {
        cout << "U krijua nje Liber i zbrazet" << endl;
    }

    Liber(string _id, int _nrFaqeve, string _emri, string _autori)
    {
        id = _id;
        nrFaqeve = _nrFaqeve;
        emri = _emri;
        autori = _autori;
    }

    void setId(string _id)
    {
        id = _id;
    }

    void setNrFaqeve(int _nrFaqeve)
    {
        nrFaqeve = _nrFaqeve;
    }

    string getId()
    {
        return id;
    }

    int getNrFaqeve()
    {
        return nrFaqeve;
    }
};

int main()
{
    Liber l;
    l.emri = "Netet e bardha";
    l.autori = "Dostojevski";
    l.setId("123214354234");
    l.setNrFaqeve(200);

    Liber l2("2142354325", 123, "Plaku dhe deti", "Ernest Hemiguej");

    return 0;
}