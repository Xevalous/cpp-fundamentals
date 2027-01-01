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
        // Jumlah pemisah di sisi kiri berkurang satu pada setiap baris
        for (int j = 0; j < tinggi - i - 1; j++)
        {
            cout << "-";
        }

        // Jumlah bintang tiap baris mengikuti pola bilangan ganjil (1, 3, 5, ...)
        for (int k = 0; k < 2 * i + 1; k++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
