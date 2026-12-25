/*Define a class that represents a bank account. Include the following members:
Member Data:
i. Name of the depositor
ii. Account number
iii. Type of account
iv. Balance amount in the account
Member Functions:
i. To assign initial values (name, account no., type of acc., balance)
ii. To calculate the total amount after a certain number of years (use the compound
interest formula to calculate the final amount)
iii. Display the account holder’s name and the total amount in taka.*/

#include <iostream>
#include <cmath>
#include <string>

using namespace std;

// ক্লাসের নাম 'tanvirashraf1'
class tanvirashraf1
{
private:
    string ashraf1; // Depositor's Name
    long ashraf2;   // Account Number
    string ashraf3; // Account Type
    double ashraf4; // Balance
    double ashraf5; // Interest Rate
    int ashraf6;    // Years
    double ashraf7; // Total Amount

public:
    // প্রাথমি তথ্য নেওয়ার মেথড 'tanvir1'
    void tanvir1()
    {
        cout << "Enter Depositor's Name: ";
        getline(cin, ashraf1);

        cout << "Enter Account Number: ";
        cin >> ashraf2;

        cout << "Enter Account Type: ";
        cin >> ashraf3;

        cout << "Enter Balance Amount: ";
        cin >> ashraf4;
    }

    // চক্রবৃদ্ধি সুদ হিসাবের মেথড 'tanvir2'
    void tanvir2()
    {
        cout << "Enter Rate of Interest (%): ";
        cin >> ashraf5;

        cout << "Enter Number of Years: ";
        cin >> ashraf6;

        // A = P * (1 + r/100)^n
        ashraf7 = ashraf4 * pow((1 + ashraf5 / 100.0), ashraf6);
    }

    // ফলাফল প্রিন্ট করার মেথড 'tanvir3'
    void tanvir3()
    {
        cout << "\nDepositor Name: " << ashraf1 << endl;
        cout << "Total Amount after " << ashraf6
             << " years: " << ashraf7 << " Taka" << endl;
    }
};

int main()
{
    // অবজেক্টের নাম 'ashraf8'
    tanvirashraf1 ashraf8;

    ashraf8.tanvir1();
    ashraf8.tanvir2();
    ashraf8.tanvir3();

    return 0;
}