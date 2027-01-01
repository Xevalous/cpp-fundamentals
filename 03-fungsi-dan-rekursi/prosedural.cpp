#include <iostream>
using namespace std;

void hitungKuadrat(int banyakAngka)
{
    for (int i = 0; i < banyakAngka; i++)
    {
        int hasilKuadrat = (i + 1) * (i + 1);
        cout << i + 1 << "^2 = " << hasilKuadrat << endl;
    }
}

int main()
{
    int banyakAngka;

    cout << "Masukkan berapa banyak angka yang mau dikuadratkan: ";
    cin >> banyakAngka;

    hitungKuadrat(banyakAngka);

    return 0;
}
