# C++ Fundamentals

Kumpulan latihan dan studi kasus pemrograman C++ dasar yang saya kerjakan saat kuliah. Materi disusun secara bertahap dari sintaks dasar hingga penerapan `struct`, algoritma pengurutan sederhana, dan studi kasus berbasis konsol.

## Daftar Materi

| Modul | Topik | File | Deskripsi |
| --- | --- | --- | --- |
| 01 | Dasar | [luas-lingkaran.cpp](01-dasar/luas-lingkaran.cpp) | Menghitung luas lingkaran dari input jari-jari |
| 01 | Dasar | [luas-segitiga.cpp](01-dasar/luas-segitiga.cpp) | Menghitung luas segitiga dari input alas dan tinggi |
| 02 | Percabangan dan Perulangan | [ganjil-genap.cpp](02-percabangan-dan-perulangan/ganjil-genap.cpp) | Menentukan bilangan ganjil atau genap pada rentang 0 hingga 10 |
| 02 | Percabangan dan Perulangan | [nested-loop.cpp](02-percabangan-dan-perulangan/nested-loop.cpp) | Membuat pola persegi bintang menggunakan perulangan bersarang |
| 02 | Percabangan dan Perulangan | [segitiga-sama-kaki.cpp](02-percabangan-dan-perulangan/segitiga-sama-kaki.cpp) | Membuat pola segitiga sama kaki berdasarkan tinggi |
| 02 | Percabangan dan Perulangan | [segitiga-siku-siku.cpp](02-percabangan-dan-perulangan/segitiga-siku-siku.cpp) | Membuat pola segitiga siku-siku berdasarkan tinggi |
| 03 | Fungsi dan Rekursi | [fungsi.cpp](03-fungsi-dan-rekursi/fungsi.cpp) | Menghitung kuadrat bilangan dengan fungsi bernilai balik |
| 03 | Fungsi dan Rekursi | [prosedural.cpp](03-fungsi-dan-rekursi/prosedural.cpp) | Menampilkan kuadrat bilangan menggunakan prosedur (`void`) |
| 03 | Fungsi dan Rekursi | [rekursi-tebak-angka.cpp](03-fungsi-dan-rekursi/rekursi-tebak-angka.cpp) | Permainan tebak angka sederhana menggunakan rekursi |
| 04 | Pointer dan Array | [pointer.cpp](04-pointer-dan-array/pointer.cpp) | Pengenalan operator alamat (`&`) dan dereference (`*`) |
| 04 | Pointer dan Array | [pointer-array.cpp](04-pointer-dan-array/pointer-array.cpp) | Menghitung rata-rata nilai dengan aritmetika pointer |
| 05 | Struct dan Algoritma | [struct-stok-barang.cpp](05-struct-dan-algoritma/struct-stok-barang.cpp) | Pencatatan dan penampilan data stok barang dengan `struct` dan `vector` |
| 05 | Struct dan Algoritma | [bubble-sort.cpp](05-struct-dan-algoritma/bubble-sort.cpp) | Pengurutan array secara menurun menggunakan Bubble Sort |
| 06 | Studi Kasus | [sistem-parkir.cpp](06-studi-kasus/sistem-parkir.cpp) | Simulasi pengelolaan kendaraan masuk, keluar, dan status parkiran |
| 06 | Studi Kasus | [perpustakaan-digital.cpp](06-studi-kasus/perpustakaan-digital.cpp) | Simulasi katalog buku dengan fitur tambah, tampilkan, pinjam, kembalikan, dan cari |

## Prasyarat dan Cara Menjalankan

Pastikan compiler C++ yang mendukung minimal C++17 (misalnya GCC/MinGW `g++` atau Clang `clang++`) sudah terpasang.

### Windows (PowerShell / CMD)

```powershell
g++ -std=c++17 -Wall -Wextra 01-dasar/luas-lingkaran.cpp -o luas-lingkaran.exe
.\luas-lingkaran.exe
```

### Linux / macOS

```bash
g++ -std=c++17 -Wall -Wextra 01-dasar/luas-lingkaran.cpp -o luas-lingkaran
./luas-lingkaran
```

## Struktur Direktori

```text
cpp-fundamentals/
├── .gitignore
├── LICENSE
├── README.md
├── 01-dasar/
│   ├── luas-lingkaran.cpp
│   └── luas-segitiga.cpp
├── 02-percabangan-dan-perulangan/
│   ├── ganjil-genap.cpp
│   ├── nested-loop.cpp
│   ├── segitiga-sama-kaki.cpp
│   └── segitiga-siku-siku.cpp
├── 03-fungsi-dan-rekursi/
│   ├── fungsi.cpp
│   ├── prosedural.cpp
│   └── rekursi-tebak-angka.cpp
├── 04-pointer-dan-array/
│   ├── pointer.cpp
│   └── pointer-array.cpp
├── 05-struct-dan-algoritma/
│   ├── bubble-sort.cpp
│   └── struct-stok-barang.cpp
└── 06-studi-kasus/
    ├── perpustakaan-digital.cpp
    └── sistem-parkir.cpp
```

## Lisensi

Repository ini menggunakan lisensi MIT. Lihat berkas [LICENSE](LICENSE) untuk detail lengkap.
