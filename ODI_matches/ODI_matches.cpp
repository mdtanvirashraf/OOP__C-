#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// ক্লাসের নাম 'tanvirashraf1'
class tanvirashraf1
{
private:
    string ashraf1; // Player Name
    int ashraf2;    // Runs
    int ashraf3;    // Innings
    int ashraf4;    // Time Not Out
    double ashraf5; // Batting Average

public:
    // প্লেয়ারের তথ্য ইনপুট নেওয়ার মেথড 'tanvir1'
    void tanvir1()
    {
        cout << "Enter Player Name: ";
        getline(cin, ashraf1);

        cout << "Enter Runs: ";
        cin >> ashraf2;

        cout << "Enter Innings: ";
        cin >> ashraf3;

        cout << "Enter Time Not Out: ";
        cin >> ashraf4;
        cin.ignore(); // পরবর্তী গ্যাটলাইনের (getline) জন্য বাফার ক্লিয়ার
    }

    // ব্যাটিং এভারেজ বের করার মেথড 'tanvir2'
    void tanvir2()
    {
        if (ashraf3 - ashraf4 != 0)
        {
            ashraf5 = (double)ashraf2 / (ashraf3 - ashraf4);
        }
        else
        {
            ashraf5 = ashraf2; // আউট না হয়ে থাকলে সরাসরি মোট রান এভারেজ
        }
    }

    // টেবিল ফরম্যাটে ডাটা দেখানোর মেথড 'tanvir3'
    void tanvir3()
    {
        cout << left << setw(20) << ashraf1
             << setw(10) << ashraf2
             << setw(10) << ashraf3
             << setw(10) << ashraf4
             << fixed << setprecision(2)
             << ashraf5 << endl;
    }
};

int main()
{
    // ৩ জন প্লেয়ারের জন্য অবজেক্ট অ্যারে 'ashraf6'
    tanvirashraf1 ashraf6[3];

    // ইনপুট এবং হিসাব করার লুপ
    for (int ashraf7 = 0; ashraf7 < 3; ashraf7++)
    {
        cout << "\nEnter Details of Player " << ashraf7 + 1 << endl;
        ashraf6[ashraf7].tanvir1();
        ashraf6[ashraf7].tanvir2();
    }

    // টেবিলের হেডার প্রিন্ট
    cout << "\n-------------------------------------------------------------\n";
    cout << left << setw(20) << "Player Name"
         << setw(10) << "Runs"
         << setw(10) << "Innings"
         << setw(10) << "Not Out"
         << "Average" << endl;
    cout << "-------------------------------------------------------------\n";

    // রেজাল্ট প্রিন্ট করার লুপ
    for (int ashraf7 = 0; ashraf7 < 3; ashraf7++)
    {
        ashraf6[ashraf7].tanvir3();
    }

    return 0;
}