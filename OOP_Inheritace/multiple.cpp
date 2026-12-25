#include <iostream>
using namespace std;

class tanvirashraf1
{
public:
    void tanvir1();
};

void tanvirashraf1::tanvir1()
{
    cout << "tanvirashraf1 class call" << endl;
}

class tanvirashraf2
{
public:
    void tanvir2();
};

void tanvirashraf2::tanvir2()
{
    cout << "tanvirashraf2 class call" << endl;
}

class tanvirashraf3 : public tanvirashraf1, public tanvirashraf2
{
public:
    void tanvir3();
};

void tanvirashraf3::tanvir3()
{
    cout << "tanvirashraf3 class call" << endl;
}

int main()
{

    tanvirashraf1 ashraf1;
    tanvirashraf2 ashraf2;
    tanvirashraf3 ashraf3;

    ashraf3.tanvir3();
    ashraf3.tanvir1();
    ashraf3.tanvir2();

    return 0;
}