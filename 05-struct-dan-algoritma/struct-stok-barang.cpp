#include <iostream>
#include <limits>
#include <string>
#include <vector>
using namespace std;

struct Barang
{
    string nama;
    int kode;
    int stok;
    int harga;
};

int main()
{
    int jumlahBarang;

    cout << "Masukkan jumlah barang: ";
    cin >> jumlahBarang;

    if (jumlahBarang <= 0)
    {
        cout << "Jumlah barang harus lebih dari 0." << endl;
        return 0;
    }

    vector<Barang> dataBarang(jumlahBarang);

    for (int i = 0; i < jumlahBarang; i++)
    {
        // Bersihkan sisa newline di buffer input sebelum membaca teks dengan getline
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << endl
             << "Data Barang ke-" << (i + 1) << endl;
        cout << "Masukkan nama barang: ";
        getline(cin, dataBarang[i].nama);
        cout << "Masukkan kode barang: ";
        cin >> dataBarang[i].kode;
        cout << "Masukkan stok barang: ";
        cin >> dataBarang[i].stok;
        cout << "Masukkan harga barang: Rp ";
        cin >> dataBarang[i].harga;
    }

    cout << endl
         << "=== Data Stok Barang ===" << endl;
    for (int i = 0; i < jumlahBarang; i++)
    {
        cout << endl
             << "Barang ke-" << (i + 1) << endl;
        cout << "Nama Barang: " << dataBarang[i].nama << endl;
        cout << "Kode Barang: " << dataBarang[i].kode << endl;
        cout << "Stok Barang: " << dataBarang[i].stok << endl;
        cout << "Harga Barang: Rp " << dataBarang[i].harga << endl;
    }

    return 0;
}
