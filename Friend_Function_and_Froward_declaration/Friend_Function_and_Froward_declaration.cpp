#include <iostream>
using namespace std;
class tanvir;
void sum(tanvir obj);
class tanvir
{
    int a, b, c;

public:
    void input()
    {
        cout << "enter two number";
        cin >> a >> b;
    }
    friend void sum(tanvir obj);
};
void sum(tanvir obj)
{
    obj.c = obj.a + obj.b;
    cout << "sum " << obj.c;
}
int main()
{
    tanvir obj;
    obj.input();
    sum(obj);
}