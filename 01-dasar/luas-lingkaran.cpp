#include <iostream>
using namespace std;

int main()
{
    const double PI = 3.14;
    double r = 0;

    cout << "Masukkan jari-jari: ";
    cin >> r;

    double luas = PI * r * r;

    cout << "Luas: " << luas << " cm" << endl;
    return 0;
}
