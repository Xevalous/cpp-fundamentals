#include <iostream>
#include <limits>
#include <string>
using namespace std;

struct Kendaraan
{
    string plat;
    string jenis;
    string waktuMasuk;
    // Penanda slot terisi agar data tidak perlu digeser saat kendaraan keluar
    bool aktif;
};

const int KAPASITAS_PARKIR = 15;
Kendaraan tempatParkir[KAPASITAS_PARKIR];
int jumlahKendaraan = 0;

void tambahKendaraan()
{
    if (jumlahKendaraan >= KAPASITAS_PARKIR)
    {
        cout << "\nMaaf, parkiran penuh!" << endl;
        return;
    }

    Kendaraan kendaraanBaru;
    // Bersihkan sisa newline di buffer input sebelum membaca teks dengan getline
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "\nMasukkan plat nomor: ";
    getline(cin, kendaraanBaru.plat);
    cout << "Masukkan jenis kendaraan: ";
    getline(cin, kendaraanBaru.jenis);
    cout << "Masukkan waktu masuk: ";
    getline(cin, kendaraanBaru.waktuMasuk);
    kendaraanBaru.aktif = true;

    for (int i = 0; i < KAPASITAS_PARKIR; i++)
    {
        if (!tempatParkir[i].aktif)
        {
            tempatParkir[i] = kendaraanBaru;
            jumlahKendaraan++;
            cout << "Kendaraan berhasil diparkir!" << endl;
            return;
        }
    }
}

void keluarParkir()
{
    string platNomor;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "\nMasukkan plat nomor kendaraan yang keluar: ";
    getline(cin, platNomor);

    for (int i = 0; i < KAPASITAS_PARKIR; i++)
    {
        if (tempatParkir[i].aktif && tempatParkir[i].plat == platNomor)
        {
            tempatParkir[i].aktif = false;
            jumlahKendaraan--;
            cout << "Kendaraan telah keluar dari parkiran!" << endl;
            return;
        }
    }

    cout << "Kendaraan tidak ditemukan!" << endl;
}

void tampilkanParkiran()
{
    cout << "\n=== Status Parkiran ===" << endl;
    cout << "Jumlah kendaraan: " << jumlahKendaraan << endl;
    cout << "Sisa tempat parkir: " << KAPASITAS_PARKIR - jumlahKendaraan << endl;

    if (jumlahKendaraan > 0)
    {
        cout << "\nDaftar Kendaraan:" << endl;
        for (int i = 0, count = 1; i < KAPASITAS_PARKIR; i++)
        {
            if (tempatParkir[i].aktif)
            {
                cout << "\nKendaraan ke-" << count++ << endl;
                cout << "Plat Nomor: " << tempatParkir[i].plat << endl;
                cout << "Jenis: " << tempatParkir[i].jenis << endl;
                cout << "Waktu Masuk: " << tempatParkir[i].waktuMasuk << endl;
            }
        }
    }
}

int main()
{
    int pilihan;

    for (int i = 0; i < KAPASITAS_PARKIR; i++)
    {
        tempatParkir[i].aktif = false;
    }

    do
    {
        cout << "\n=== Sistem Parkir ===" << endl;
        cout << "1. Tambah Kendaraan" << endl;
        cout << "2. Keluarkan Kendaraan" << endl;
        cout << "3. Tampilkan Status Parkiran" << endl;
        cout << "4. Keluar" << endl;
        cout << "Pilihan: ";
        cin >> pilihan;

        switch (pilihan)
        {
        case 1:
            tambahKendaraan();
            break;
        case 2:
            keluarParkir();
            break;
        case 3:
            tampilkanParkiran();
            break;
        case 4:
            cout << "Program selesai!" << endl;
            break;
        default:
            cout << "Pilihan tidak valid!" << endl;
        }
    } while (pilihan != 4);

    return 0;
}
