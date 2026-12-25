/* Write an OOP program that can take and display all the employees’ names, ages, salaries,
and date of joining at the company. Use an array of objects to do that. */
#include <iostream>
using namespace std;
class tanvirashraf
{
    string name, joiningDate;
    int age, salaries;

public:
    void tanvirINput()
    {
        cout << "Name : ";
        cin >> name;
        cout << "Age : ";
        cin >> age;
        cout << "Salaries : ";
        cin >> salaries;
        cout << "Date of joining : ";
        cin >> joiningDate;
    }
    void tanvirOutput()
    {
        cout << "\nName : " << name;
        cout << "\nAge : " << age;
        cout << "\nSalaries : " << salaries;
        cout << "\nDate of joining : " << joiningDate;
    }
};
int main()
{
    int n;
    cout << "Enter the employees number : ";
    cin >> n;
    tanvirashraf T[n];
    for (int i = 0; i < n; i++)
    {
        T[i].tanvirINput();
    }
    for (int i = 0; i < n; i++)
    {
        T[i].tanvirOutput();
    }
}
