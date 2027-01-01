#include <iostream>
using namespace std;

int main()
{
    int dataAngka[] = {4, 6, 7, 6, 8, 3, 9, 4, 8, 4, 9};
    int panjangDataAngka = sizeof(dataAngka) / sizeof(dataAngka[0]);

    // Mengurutkan array secara menurun (descending) dengan Bubble Sort
    for (int i = 0; i < panjangDataAngka - 1; i++)
    {
        // Batas (panjangDataAngka - i) mengecualikan elemen ujung kanan yang sudah berada di posisi akhir
        for (int j = 1; j < panjangDataAngka - i; j++)
        {
            int angkaPerbandingan1 = dataAngka[j - 1];
            int angkaPerbandingan2 = dataAngka[j];

            if (angkaPerbandingan1 < angkaPerbandingan2)
            {
                dataAngka[j - 1] = angkaPerbandingan2;
                dataAngka[j] = angkaPerbandingan1;
            }
        }
    }

    for (int i = 0; i < panjangDataAngka; i++)
    {
        cout << dataAngka[i] << " ";
    }
    cout << endl;

    return 0;
}
