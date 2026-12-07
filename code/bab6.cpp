#include<iostream>
#include<string>
using namespace std;

int main(int argc, char const *argv[])
{
    float nilai,rs, rm;
    string b [10];
    float k [10][10];
    string mapel[3] = {"matematika", "B.indonesia", "IPA"};
    rs,rm = 0;
    cout << "masukan jumlah siswa : ";
    cin >> nilai;

    for (int i = 0; i < nilai; i++){
        cout << "masukan nama siswa ke-" << i+1 << " : ";
        cin >> b[i];
        for (int j = 0; j < 3; j++){
        cout << "masukan nilai " << mapel[j] << " " << b[i] << " : ";
        cin >> k [i][j];
    }cout << endl;
    }

     cout << "rata-rata nilai per siswa :" << endl;
     for (int i = 0; i < nilai; i++){
         cout << b[i] << " : ";
         rs = (k[i][0] + k[i][1] + k[i][2])/nilai;
         cout << rs << endl;
     }cout << endl;

     cout << "rata-rata nilai per mapel :" << endl;
     for (int i = 0; i < 3; i++){
         cout << mapel[i] << " : ";
         for (int j = 0; j < nilai; j++){
             rm = rm + k[j][i];
         }
         rm = rm /nilai;
         cout << rm << endl;
         rm = 0;
     }cout << endl;

    cout << "nilai tertinggi dan terendah per mapel : "<< endl;
    for (int i = 0; i < 3; i++) {
    int maks = k[0][i];
    int mins = k[0][i];
    for (int j = 1; j < nilai; j++) {
        if (k[j][i] > maks){
            maks = k[j][i];
        }
        if (k[j][i] < mins){
            mins = k[j][i];
        }
    }
    cout << mapel[i] << " : tertinggi = " << maks
         << ", terendah  = " << mins << endl;
    }
    
    return 0;
}
