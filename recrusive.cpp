#include <iostream>
using namespace std;

void tebakAngka(int jawabanAngka)
{
    static int jawabanAngkaUser;

    cout << "Tebak angka: ";
    cin >> jawabanAngkaUser;

    if (jawabanAngkaUser == jawabanAngka)
    {
        cout << "Selamat! Anda menebak angka dengan benar!";
    }
    else
    {
        cout << "Jawaban salah! silakan coba lagi" << endl;
        tebakAngka(jawabanAngka);
    }
}

int main()
{
    static int angkaRandom;

    cout << "Masukan angka Random: ";
    cin >> angkaRandom;

    tebakAngka(angkaRandom);
}