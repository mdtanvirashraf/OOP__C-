/*Write an OOP program that can solve a particular problem using function overloading.*/
#include <iostream>
using namespace std;
class using_function_overloading
{

public:
    void call()
    {
        cout << "there are no data" << endl;
    }
    void call(int a)
    {
        cout << "a = " << a << endl;
    }
    void call(double b)
    {
        cout << "b = " << b << endl;
    }
    void call(int a, int b)
    {
        cout << "a = " << a << "  b = " << b << endl;
    }
};

int main()
{
    using_function_overloading a;
    a.call();
    a.call(10);
    a.call(19.45);
    a.call(2, 3);
    a.call(20, 30.35);
}