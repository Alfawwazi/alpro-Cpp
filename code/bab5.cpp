#include <iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int i,b,p,h,t;
    char ask;
    t = 0 ;
    p = 0 ;
    
    do{
        cout << "masukan jumlah barang yang dibeli : ";
        cin >> b;
        for (i = 1; i <= b; i++)
        {
            cout << "masukan harga barang ke-" << i << ": ";
            cin >> h;
            t = t + h;
        }
        if (b > 5){
            p += 10;
        }
        if (t > 500000){
            p += 20;
        }
        cout << "total harga : " << t << endl;
        cout << "total poin diperoleh : " << p << endl;
        cout << endl;
        t = 0 ;
        p = 0 ;
        cout <<  "apakah ingin menghitung poin pelanggan lain? (y/N): ";
        cin >> ask;
    } while( ask == 'y');
    cout << "program selesai \n";
    
    return 0;
}
