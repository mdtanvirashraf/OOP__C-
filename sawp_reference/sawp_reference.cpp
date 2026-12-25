/*
Write an OOP program to swap two private member values using reference variables.
*/
#include <iostream>
using namespace std;

// ক্লাসের নাম 'tanvirashraf1'
class tanvirashraf1
{
private:
    int ashraf1, ashraf2; // প্রাইভেট সদস্য ভ্যারিয়েবল

public:
    // ইনপুট নেয়ার মেথড 'tanvir1'
    void tanvir1()
    {
        cout << "Enter first number: ";
        cin >> ashraf1;
        cout << "Enter second number: ";
        cin >> ashraf2;
    }

    // রেফারেন্স ভ্যারিয়েবল (&) দিয়ে মান সোয়াপ করার মেথড 'tanvir2'
    void tanvir2(int &ashraf3, int &ashraf4)
    {
        int temp = ashraf3;
        ashraf3 = ashraf4;
        ashraf4 = temp;
    }

    // তথ্য প্রদর্শন ও সোয়াপ ফাংশন কল করার মেথড
    void display()
    {
        cout << "\n--- Before Swapping ---" << endl;
        cout << "First Value  = " << ashraf1 << endl;
        cout << "Second Value = " << ashraf2 << endl;

        // প্রাইভেট মেম্বার ashraf1 এবং ashraf2 কে রেফারেন্স হিসেবে পাঠানো হচ্ছে
        tanvir2(ashraf1, ashraf2);

        cout << "\n--- After Swapping ---" << endl;
        cout << "First Value  = " << ashraf1 << endl;
        cout << "Second Value = " << ashraf2 << endl;
    }
};

int main()
{
    // অবজেক্টের নাম 'ashraf5'
    tanvirashraf1 ashraf5;

    ashraf5.tanvir1();
    ashraf5.display();

    return 0;
}