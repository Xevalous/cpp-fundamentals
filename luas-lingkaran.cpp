#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int r = 0;
    float phi = 3.14,
          luas = 0;

    cout << "Masukan Jari-Jari : ";
    cin >> r;

    luas = phi * r * r;

    cout << "Luas : " << luas << " cm";
    return 0;
}
