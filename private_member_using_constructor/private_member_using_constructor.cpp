/*Write an OOP program that can initiate private member data using a constructor function.*/
#include <iostream>
using namespace std;
class tanvir
{
    int ashraf;

public:
    void tanvirshow();
    tanvir()
    {
        ashraf = 23;
    }
};
void tanvir::tanvirshow()
{
    cout << ashraf;
}
int main()
{
    tanvir T;
    T.tanvirshow();
}