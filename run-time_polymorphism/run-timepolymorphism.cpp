/*Write an OOP program that uses run-time polymorphism to solve a particular problem. */
#include <iostream>
using namespace std;
class tanvirCLASS
{
private:
public:
    void tanvir();
};

void tanvirCLASS::tanvir()
{
    cout << "tanvir class";
}

class ashraf : public tanvirCLASS
{
private:
    /* data */
public:
    void tanvir()
    {
        cout << "ashraf class";
    }
};

int main()
{
    tanvirCLASS *a;
    ashraf A;
    a = &A;
    a->tanvir();
}
