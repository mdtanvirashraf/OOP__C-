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
    cout << "tanvir class call" << endl;
}
class ashraf1 : public tanvir
{
public:
    void ashraf11();
};
void ashraf1::ashraf11()
{
    cout << "ashraf11 class call" << endl;
}
class ashraf2 : public tanvir
{
public:
    void ashraf22();
};
void ashraf2::ashraf22()
{
    cout << "ashraf22 class call" << endl;
}
int main()
{
    tanvir T;
    ashraf1 A;
    ashraf2 A2;
    A.ashraf11();
    A.tanvir11();
    A2.ashraf22();
    A2.tanvir11();
}