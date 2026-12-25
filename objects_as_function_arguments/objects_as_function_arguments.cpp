/*Write an OOP program that uses objects as function arguments. */
#include <iostream>
using namespace std;
class tanvirashraf
{
    int minit, hour;

public:
    void input()
    {
        cout << "enter hour ";
        cin >> hour;
        cout << "enter minit ";
        cin >> minit;
    }
    void output()
    {
        cout << "enter hour " << hour;
        cout << "enter minit " << minit;
    }
    void sum(tanvirashraf T1, tanvirashraf T2)
    {
        minit = (T1.minit + T2.minit) % 60;
        hour = (T1.minit + T2.minit) / 60;
        hour = hour + T1.hour + T2.hour;
    }
};

int main()
{
    tanvirashraf T1, T2, T3;
    T1.input();
    T2.input();
    T3.sum(T1, T2);
    T1.output();
    T2.output();
    T3.output();
}