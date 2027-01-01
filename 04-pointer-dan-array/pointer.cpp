#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    // Operator & mengambil alamat memori dari variabel a
    int *pointerA = &a;

    cout << "nilai a : " << a << endl;
    // Operator * (dereference) membaca nilai pada alamat yang ditunjuk pointer
    cout << "nilai *pointerA : " << *pointerA << endl;

    return 0;
}
