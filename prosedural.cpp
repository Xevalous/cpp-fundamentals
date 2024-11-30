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

int main(int argc, char const *argv[])
{
    int banyakAngka;

    cout << "Masukan berapa banyak angka yang mau di kuadratkan : ";
    cin >> banyakAngka;

    hitungKuadrat(banyakAngka);

    return 0;
}
