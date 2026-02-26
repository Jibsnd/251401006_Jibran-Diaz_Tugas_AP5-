//2. Buatlah program yang menerima 2 bilangan. program harus menentukan apakah hasil penjumlahan kedua bilangan 
//lebih besar daripada hasil perkalian kedua bilangan tersebut. Tampilkan hasilnya dalam bentuk nilai boolean (true/false)

#include <iostream>
using namespace std;

int main()
{
    system ("cls");
    int a, b;
    bool hasil;

    cout << "tulis A :";
    cin >> a;
    cout << "tulis B :";
    cin >> b;

    cout<< a + b << endl;
    cout << a * b << endl;

    cout << endl;

    hasil = (a + b) > ( a * b);
    cout << hasil;
}