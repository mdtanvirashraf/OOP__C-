/*Write an OOP program to solve a particular problem using single/ multiple/ multilevel/
hierarchical/hybrid inheritance.

*/

#include <iostream>
using namespace std;
class tanvir
{
public:
    void tanvir11();
};
void tanvir::tanvir11()
{
    cout << "tanvir11 class call" << endl;
}
class ashraf1 : virtual public tanvir
{
public:
    void ashraf11();
};
void ashraf1::ashraf11()
{
    cout << "ashraf11 class call" << endl;
}
class ashraf2 : virtual public tanvir
{
public:
    void ashraf22();
};
void ashraf2::ashraf22()
{
    cout << "ashraf22 class call" << endl;
}
class tanvir2 : public ashraf1, public ashraf2
{
public:
    void tanvir22();
};
void tanvir2::tanvir22()
{
    cout << "tanvir22 class call" << endl;
}

int main()
{
    tanvir T;
    ashraf1 A;
    ashraf2 A2;
    tanvir2 T2;
    T2.ashraf11();
    T2.ashraf22();
    T2.tanvir22();
    T2.tanvir11();
}