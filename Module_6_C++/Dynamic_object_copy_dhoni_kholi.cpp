#include<bits/stdc++.h>
using namespace std;
class cricketer
{
    public:
    string country;
    int jersey;

    cricketer(string country, int jersey)
    {
        this->country = country;
        this->jersey = jersey;
    }
};

int main()
{
    cricketer* dhoni = new cricketer("India",90);
    cricketer* kholi = new cricketer("India",18);

    *kholi = *dhoni;

    delete dhoni;

    cout <<kholi->country << " " << kholi->jersey << endl;

    return 0;
}