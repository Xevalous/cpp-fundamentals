#include <iostream>
using namespace std;

int main()
{
    double alas = 0, tinggi = 0;

    cout << "Masukkan alas (cm): ";
    cin >> alas;
    cout << "Masukkan tinggi (cm): ";
    cin >> tinggi;

    double luas = (alas * tinggi) / 2.0;

    cout << "Luas segitiga adalah: " << luas << " cm" << endl;
    return 0;
}
