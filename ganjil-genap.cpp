#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    for (int i = 0; i <= 10; i++)
    {
        cout << "Bilangan " << i << " adalah ";
        if (i % 2 > 0)
        {
            cout << "Ganjil" << endl;
        }
        else
        {
            cout << "Genap" << endl;
        }
    }
    return 0;
}
