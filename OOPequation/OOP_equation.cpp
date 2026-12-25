/*
Write an OOP program that can solve the following equation:
A=188a^8+ 299b^11− 999
*/
#include <iostream>
#include <cmath>
using namespace std;
class equation
{
public:
    int b, c;
    double A;
    void input();
    void solve();
};
void equation::input()
{
    cout << "Enter the equation \"A=188a^8+ 299b^11− 999\" given value b & c :";
    cin >> b >> c;
}
void equation::solve()
{
    double BB = pow(b, 8);
    double CC = pow(c, 11);
    A = 188 * BB + 299 * CC - 999;
    cout << "Answer : " << A;
}
int main()
{
    equation a;
    a.input();
    a.solve();
}
