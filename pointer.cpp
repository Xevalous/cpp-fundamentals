#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int a;
    // 1. variabel a diisi nilai 10
    a = 10;
    // 2. pointer_a berisi alamat memori dari a
    int *pointer_a = &a;
    //*pointer_a = 250;
    // 3. setelah perintah di atas, nilai *pointer_a akan berisi sama dengan a
    cout << "nilai a : " << a << endl;
    cout << "nilai *pointer_a : " << *pointer_a;

    return 0;
}
