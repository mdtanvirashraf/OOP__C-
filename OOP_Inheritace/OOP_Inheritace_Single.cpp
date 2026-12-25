/*Write an OOP program to solve a particular problem using single/ multiple/ multilevel/
hierarchical/hybrid inheritance.

*/

#include <iostream>
using namespace std;
class tanvir
{
public:
    void ashraf1();
};
void tanvir::ashraf1()
{
    cout << "tanvir class call" << endl;
}
class ashraf : public tanvir
{
public:
    void tanvir1();
};
void ashraf::tanvir1()
{
    cout << "ashraf class call" << endl;
}
int main()
{
    tanvir T;
    ashraf A;
    A.ashraf1();
    A.tanvir1();
}