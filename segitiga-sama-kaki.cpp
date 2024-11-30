#include <iostream>
using namespace std;

int main()
{
    int tinggi;

    cout << "Masukkan tinggi segitiga: ";
    cin >> tinggi;

    cout << "Pola segitiga sama kaki:" << endl;

    for (int i = 0; i < tinggi; i++)
    {
        for (int j = 0; j < tinggi - i - 1; j++)
        {
            cout << "-";
        }

        for (int k = 0; k < 2 * i + 1; k++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}