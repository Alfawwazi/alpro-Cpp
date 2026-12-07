#include <iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    unsigned int n;
    char ket;
    cout << "masukan nilai : \n";
    cin >> n;
    if (n<40){
        ket = 'E';
    }else if(n<56){
        ket = 'D';
    }else if(n<70){
        ket = 'C';
    }else if(n<85){
        ket = 'B';
    }else if(n<=100){
        ket = 'A';
    }else {
        cout<<"nilai tidak sesuai \n"; 
    }
    if (n < 60){
        cout << "Nilai Anda : " << n << endl;
        cout << "kategori : " << ket << endl;
        cout << "silahkan perbaiki nilai Anda di ujian berikutnya\n";
    }else if(n <= 100){
        cout << "Nilai Anda : " << n << endl;
        cout << "kategori : " << ket << endl;
        cout << "selamat! Anda dapat melanjutkan ke jenjang pendidikan berikutnya \n";
    }else {
        cout << "nilai error";
    }
/* A >= 85
    B <85
    C <70
    D <56
    E <40
*/
    return 0;
}
