#include <iostream>
#include <string>
using namespace std;

// Struktur data untuk buku
struct Buku
{
    string judul;
    string penulis;
    string isbn;
    bool tersedia;
};

const int MAX_BUKU = 100;
Buku daftarBuku[MAX_BUKU];
int jumlahBuku = 0;

// Menambah buku baru
void tambahBuku(string judul, string penulis, string isbn)
{
    if (jumlahBuku < MAX_BUKU)
    {
        daftarBuku[jumlahBuku] = {judul, penulis, isbn, true};
        jumlahBuku++;
        cout << "Buku berhasil ditambahkan!\n";
    }
    else
    {
        cout << "Perpustakaan sudah penuh!\n";
    }
}

// Menampilkan semua buku
void tampilkanBuku()
{
    if (jumlahBuku == 0)
    {
        cout << "Belum ada buku di perpustakaan.\n";
        return;
    }

    cout << "\nDaftar Buku:\n";
    for (int i = 0; i < jumlahBuku; i++)
    {
        cout << i + 1 << ". Judul: " << daftarBuku[i].judul << endl;
        cout << "   Penulis: " << daftarBuku[i].penulis << endl;
        cout << "   ISBN: " << daftarBuku[i].isbn << endl;
        cout << "   Status: " << (daftarBuku[i].tersedia ? "Tersedia" : "Dipinjam") << endl;
        cout << "------------------------\n";
    }
}

// Meminjam buku
void pinjamBuku(string isbn)
{
    bool ditemukan = false;
    for (int i = 0; i < jumlahBuku; i++)
    {
        if (daftarBuku[i].isbn == isbn)
        {
            if (daftarBuku[i].tersedia)
            {
                daftarBuku[i].tersedia = false;
                cout << "Buku '" << daftarBuku[i].judul << "' berhasil dipinjam.\n";
            }
            else
            {
                cout << "Maaf, buku sedang dipinjam.\n";
            }
            ditemukan = true;
            break;
        }
    }
    if (!ditemukan)
    {
        cout << "Buku dengan ISBN tersebut tidak ditemukan.\n";
    }
}

// Mengembalikan buku
void kembalikanBuku(int index)
{
    if (index >= 0 && index < jumlahBuku)
    {
        if (!daftarBuku[index].tersedia)
        {
            daftarBuku[index].tersedia = true;
            cout << "Buku '" << daftarBuku[index].judul << "' berhasil dikembalikan.\n";
        }
        else
        {
            cout << "Buku ini sudah ada di perpustakaan.\n";
        }
    }
    else
    {
        cout << "Indeks buku tidak valid.\n";
    }
}

// Mencari buku
void cariBuku(string kataKunci)
{
    bool ditemukan = false;
    cout << "\nHasil Pencarian:\n";
    for (int i = 0; i < jumlahBuku; i++)
    {
        if (daftarBuku[i].judul == kataKunci ||
            daftarBuku[i].isbn == kataKunci)
        {
            cout << i + 1 << ". Judul: " << daftarBuku[i].judul << endl;
            cout << "   Penulis: " << daftarBuku[i].penulis << endl;
            cout << "   ISBN: " << daftarBuku[i].isbn << endl;
            cout << "   Status: ";
            if (daftarBuku[i].tersedia)
            {
                cout << "Tersedia";
            }
            else
            {
                cout << "Dipinjam";
            }
            cout << endl;
            cout << "------------------------\n";
            ditemukan = true;
        }
    }
    if (!ditemukan)
    {
        cout << "Tidak ada buku yang cocok dengan kata kunci tersebut.\n";
    }
}

int main()
{
    int pilihan;

    while (true)
    {
        cout << "\n=== PERPUSTAKAAN DIGITAL ===\n";
        cout << "1. Tambah Buku\n";
        cout << "2. Tampilkan Semua Buku\n";
        cout << "3. Pinjam Buku\n";
        cout << "4. Kembalikan Buku\n";
        cout << "5. Cari Buku\n";
        cout << "6. Keluar\n";
        cout << "Pilihan Anda: ";
        cin >> pilihan;

        switch (pilihan)
        {
        case 1:
        {
            string judul, penulis, isbn;
            cin.ignore();
            cout << "Masukkan judul: ";
            getline(cin, judul);
            cout << "Masukkan penulis: ";
            getline(cin, penulis);
            cout << "Masukkan ISBN: ";
            getline(cin, isbn);
            tambahBuku(judul, penulis, isbn);
            break;
        }
        case 2:
            tampilkanBuku();
            break;
        case 3:
        {
            string isbn;
            cin.ignore();
            cout << "Masukkan ISBN buku yang ingin dipinjam: ";
            getline(cin, isbn);
            pinjamBuku(isbn);
            break;
        }
        case 4:
        {
            int index;
            cout << "Masukkan nomor buku yang ingin dikembalikan: ";
            cin >> index;
            kembalikanBuku(index - 1);
            break;
        }
        case 5:
        {
            string kataKunci;
            cin.ignore();
            cout << "Masukkan kata kunci pencarian (judul atau ISBN): ";
            getline(cin, kataKunci);
            cariBuku(kataKunci);
            break;
        }
        case 6:
            cout << "Terima kasih telah menggunakan Perpustakaan Digital!\n";
            return 0;
        default:
            cout << "Pilihan tidak valid!\n";
            break;
        }
    }

    return 0;
}
