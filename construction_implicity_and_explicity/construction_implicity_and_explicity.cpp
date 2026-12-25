#include <iostream>
using namespace std;

// ক্লাসের নাম 'tanvirashraf1'
class tanvirashraf1
{
private:
    int ashraf1;

public:
    // কনস্ট্রাক্টর ঘোষণা
    tanvirashraf1(int ashraf2);

    // ডিসপ্লে করার মেথড 'tanvir1'
    void tanvir1();
};

// কনস্ট্রাক্টরের ডেফিনিশন
tanvirashraf1::tanvirashraf1(int ashraf2)
{
    ashraf1 = ashraf2;
}

// tanvir1 মেথডের ডেফিনিশন
void tanvirashraf1::tanvir1()
{
    cout << "Data = " << ashraf1 << endl;
}

int main()
{
    // ১. Implicit call (পরোক্ষভাবে কনস্ট্রাক্টর কল)
    tanvirashraf1 ashraf3(10);
    ashraf3.tanvir1();

    // ২. Explicit call (প্রত্যক্ষভাবে কনস্ট্রাক্টর কল)
    tanvirashraf1 ashraf4 = tanvirashraf1(20);
    ashraf4.tanvir1();

    return 0;
}