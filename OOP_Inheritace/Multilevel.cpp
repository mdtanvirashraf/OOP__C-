/*Write an OOP program to solve a particular problem using single/ multiple/ multilevel/
hierarchical/hybrid inheritance.

*/

#include <iostream>
using namespace std;

class tanvir
{
public:
    void ashraf();
};

void tanvir::ashraf()
{
    cout << "tanvir class call Level-1" << endl;
}

class tanvir22 : public tanvir
{
public:
    void ashraf22();
};

void tanvir22::ashraf22()
{
    cout << "tanvir22 class call Level-2" << endl;
}


class ashrafClass : public tanvir22 
{
public:
    void tanvir11();
};

void ashrafClass::tanvir11()
{
    cout << "ashraf class call Level-3" << endl;
}

int main()
{
    tanvir T;
    tanvir22 T22;
    ashrafClass A; 

    A.ashraf();    
    A.ashraf22();  
    A.tanvir11();  

    return 0;
}