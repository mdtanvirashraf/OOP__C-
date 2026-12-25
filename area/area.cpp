#include <iostream>
using namespace std;

// ক্লাসের নাম 'tanvirashraf1'
class tanvirashraf1
{
private:
    char ashraf1;                     // Shape choice (T/C/S/R)
    double ashraf2, ashraf3, ashraf4; // Dimensions (sides, radius, height, diagonals)

public:
    // ইনপুট নেওয়ার মেথড 'tanvir1'
    void tanvir1()
    {
        cout << "Enter Shape (T/C/S/R): ";
        cin >> ashraf1;

        if (ashraf1 == 'T' || ashraf1 == 't')
        {
            cout << "Enter first parallel side: ";
            cin >> ashraf2;
            cout << "Enter second parallel side: ";
            cin >> ashraf3;
            cout << "Enter height: ";
            cin >> ashraf4;
        }
        else if (ashraf1 == 'C' || ashraf1 == 'c')
        {
            cout << "Enter radius: ";
            cin >> ashraf2;
        }
        else if (ashraf1 == 'S' || ashraf1 == 's')
        {
            cout << "Enter side: ";
            cin >> ashraf2;
        }
        else if (ashraf1 == 'R' || ashraf1 == 'r')
        {
            cout << "Enter diagonal 1: ";
            cin >> ashraf2;
            cout << "Enter diagonal 2: ";
            cin >> ashraf3;
        }
        else
        {
            cout << "Invalid Input!" << endl;
        }
    }

    // ক্ষেত্রফল হিসাব ও আউটপুট দেখানোর মেথড 'tanvir2'
    void tanvir2()
    {
        if (ashraf1 == 'T' || ashraf1 == 't')
        {
            cout << "Area = " << ((ashraf2 + ashraf3) * ashraf4) / 2.0 << endl;
        }
        else if (ashraf1 == 'C' || ashraf1 == 'c')
        {
            cout << "Area = " << 3.1416 * ashraf2 * ashraf2 << endl;
        }
        else if (ashraf1 == 'S' || ashraf1 == 's')
        {
            cout << "Area = " << ashraf2 * ashraf2 << endl;
        }
        else if (ashraf1 == 'R' || ashraf1 == 'r')
        {
            cout << "Area = " << (ashraf2 * ashraf3) / 2.0 << endl;
        }
    }
};

int main()
{
    // অবজেক্টের নাম 'ashraf5'
    tanvirashraf1 ashraf5;

    // মেথডগুলো পর পর কল করা
    ashraf5.tanvir1();
    ashraf5.tanvir2();

    return 0;
}