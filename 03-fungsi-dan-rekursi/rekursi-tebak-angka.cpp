#include <iostream>
using namespace std;

void tebakAngka(int jawabanAngka)
{
    int jawabanAngkaUser;

    cout << "Tebak angka: ";
    cin >> jawabanAngkaUser;

    // Base case: rekursi berhenti ketika tebakan benar
    if (jawabanAngkaUser == jawabanAngka)
    {
        cout << "Selamat! Anda menebak angka dengan benar!" << endl;
    }
    else
    {
        cout << "Jawaban salah! Silakan coba lagi" << endl;
        // Recursive case: panggil ulang fungsi hingga tebakan cocok
        tebakAngka(jawabanAngka);
    }
}

int main()
{
    int angkaRandom;

    cout << "Masukkan angka random: ";
    cin >> angkaRandom;

    tebakAngka(angkaRandom);

    return 0;
}
