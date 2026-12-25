/* Write an OOP program that can convert temperature in Celsius into Fahrenheit.*/
#include <iostream>
using namespace std;
class tanvir
{
    double c, f;

public:
    void ashrafINPUT()
    {
        cout << "enter the Celsius ";
        cin >> c;
    }
    void ashrafOUTPUT()
    {
        f = (c * 9 / 5) + 32;
        cout << "Fahrenheit = " << f;
    }
};

int main()
{
    tanvir T;
    T.ashrafINPUT();
    T.ashrafOUTPUT();
}