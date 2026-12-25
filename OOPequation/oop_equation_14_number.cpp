/*
Write an OOP program to solve the following equation:

A = 1+(1/2)^2+ (1/3)^3 + (1/4)^4 …+ (1/𝑛)^𝑛
*/
#include <iostream>
#include <cmath>
using namespace std;

class tanvirashraf1
{
private:
    double ashraf1;
    double ashraf2 = 0;

public:
    void tanvir1()
    {
        cout << "Enter the value of N for equation A = 1 + (1/2)^2 + (1/3)^3 + ... + (1/n)^n : ";
        cin >> ashraf1;

        for (int ashraf3 = 1; ashraf3 <= ashraf1; ashraf3++)
        {

            ashraf2 = ashraf2 + pow(1.0 / ashraf3, ashraf3);
        }

        cout << "A = " << ashraf2 << endl;
    }
};

int main()
{

    tanvirashraf1 ashraf4;

    ashraf4.tanvir1();

    return 0;
}