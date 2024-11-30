#include <iostream>
using namespace std;

int main()
{
    int baris, kolom;

    cout << "Masukkan jumlah baris: ";
    cin >> baris;
    cout << "Masukkan jumlah kolom: ";
    cin >> kolom;

    cout << "Pola persegi:\n";

    // Kebawah
    for (int i = 0; i < baris; i++)
    {
        // Kekanan
        for (int j = 0; j < kolom; j++)
        {
            cout << "* ";
        }

        cout << endl;
    }

    return 0;
}