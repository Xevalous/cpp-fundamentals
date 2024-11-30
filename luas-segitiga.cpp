#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int alas = 3.14,
        tinggi = 0;

    cout << "Masukan Alas (cm): ";
    cin >> alas;
    cout << "Masukan Tinggi (cm): ";
    cin >> tinggi;

    int luas = (alas * tinggi) / 2;

    cout << "Luas Segitiga adalah: " << luas << " cm";
    return 0;
}