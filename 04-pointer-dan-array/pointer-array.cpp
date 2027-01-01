#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int jumlahSiswa;

    cout << "Masukkan jumlah siswa: ";
    cin >> jumlahSiswa;

    if (jumlahSiswa <= 0)
    {
        cout << "Jumlah siswa harus lebih dari 0." << endl;
        return 0;
    }

    vector<int> nilai(jumlahSiswa);
    // Pointer menunjuk ke elemen pertama dari penyimpanan vector di memori
    int *pNilai = nilai.data();
    cout << "Pointer Nilai : " << pNilai << endl;

    cout << "Masukkan nilai untuk " << jumlahSiswa << " siswa: " << endl;
    for (int i = 0; i < jumlahSiswa; i++)
    {
        cout << "Nilai siswa ke-" << (i + 1) << ": ";
        // Aritmetika pointer: *(pNilai + i) mengakses elemen yang sama dengan nilai[i]
        cin >> *(pNilai + i);
    }

    int totalNilai = 0;
    for (int i = 0; i < jumlahSiswa; i++)
    {
        totalNilai += *(pNilai + i);
    }
    double rataRata = static_cast<double>(totalNilai) / jumlahSiswa;

    cout << "Rata-rata nilai siswa adalah: " << rataRata << endl;

    return 0;
}
