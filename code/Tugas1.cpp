#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int a,b,c,d,e;
    cout << "masukan harga barang 1 : ";
    cin >> a;
    cout << "masukan harga barang 2 : ";
    cin >> b;
    cout << endl;
    c = a + b;
    cout << "total kedua harga : ";
    cout << c << endl;
    if (a>b){
        d = a-b;
    }else{
        d = b-a;
    }
    cout << "selish kedua harga : ";
    cout << d << endl;
    e = (a+b)/2;
    cout << "rata-rata harga kedua barang : ";
    cout << e << endl;
    return 0;
}