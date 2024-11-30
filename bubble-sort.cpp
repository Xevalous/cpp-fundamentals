#include <iostream>
using namespace std;

main()
{
    int dataAngka[] = {4, 6, 7, 6, 8, 3, 9, 4, 8, 4, 9};
    int panjangDataAngka = sizeof(dataAngka) / sizeof(dataAngka[0]);

    for (int i = 0; i < panjangDataAngka; i++)
    {
        for (int j = 1; j <= panjangDataAngka; j++)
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
}