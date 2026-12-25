/*Write an OOP program to display the following output:
5
44
333
2222
11111 */
#include <iostream>
using namespace std;
class partan
{
public:
    void tanvir();
};
void partan::tanvir()
{
    int n;
    cout << "Partan size : ";
    cin >> n;
    for (int i = n; i > 0; i--)
    {
        for (int j = i; j <= n; j++)
        {
            cout << i << ' ';
        }
        cout << "\n";
    }
}

int main()
{
    partan p;
    p.tanvir();
}