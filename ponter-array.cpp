#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int jumlahSiswa;

    cout << "Masukan jumlah siswa: ";
    cin >> jumlahSiswa;

    int nilai[jumlahSiswa];
    int *pNilai = nilai;
    cout << "Pointer Nilai : " << pNilai << endl;

    cout << "Masukkan nilai untuk " << jumlahSiswa << " siswa: " << endl;
    for (int i = 0; i < jumlahSiswa; i++)
    {
        cout << "Nilai siswa ke-" << (i + 1) << ": ";
        cin >> *(pNilai + i);
    }

    int totalNilai;
    for (int i = 0; i < jumlahSiswa; i++)
    {
        totalNilai += *(pNilai + i);
    }
    int rataRata = totalNilai / jumlahSiswa;

    cout << "Rata-rata nilai siswa adalah: " << rataRata << endl;

    return 0;
}