#include <iostream>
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

    Barang dataBarang[jumlahBarang];

    // Input data barang
    for (int i = 0; i < jumlahBarang; i++)
    {
        cin.ignore();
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

    // Menampilkan data barang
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
