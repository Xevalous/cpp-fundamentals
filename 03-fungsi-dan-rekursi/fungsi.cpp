#include <iostream>
using namespace std;

int hitungKuadrat(int angka)
{
    int hitung = angka * angka;
    return hitung;
}

int main()
{
    int banyakAngka;

    cout << "Masukkan berapa banyak angka yang mau dikuadratkan: ";
    cin >> banyakAngka;

    for (int i = 0; i < banyakAngka; i++)
    {
        int angkaKuadrat = hitungKuadrat(i + 1);
        cout << i + 1 << "^2 = " << angkaKuadrat << endl;
    }

    return 0;
}
