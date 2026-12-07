#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct mahasiswa {
    string nama;
    int NIM;
    float IPK;
};

int main() {
    int input, tertinggi, indxTertgi;
    float rr =0;
    cout << "masukan jumlah mahasiswa: ";
    cin >> input;

    vector<mahasiswa> m(input);   // langsung berisi 'input' elemen

    for (int i = 0; i < input; i++) {
        cout << endl;
        cout << "masukan data mahasiswa ke-" << i + 1 << endl;
        cout << "NIM  : ";
        cin >> m[i].NIM;
        cout << "nama : ";
        cin >> m[i].nama;
        cout << "IPK  : ";
        cin >> m[i].IPK;
    } cout << endl;


    cout << "Data Mahasiswa " << endl;
    for (const auto& x : m) {
        cout << "NIM :" << x.NIM << ", "<< "Nama :" << x.nama << ", " << "IPK :" << x.IPK << endl;
    }

    cout << "rata_rata IPK seluruh mahasiswa :";
    for (int i = 0; i < input; i++){
        rr += m[i].IPK;
    }rr = rr/input;
    cout << rr << endl;
    

    cout << "Mahasiswa dengan IPK tertinggi : ";

    tertinggi = m[0].IPK;

    for (int i = 1; i <= input; i++){
        if (tertinggi < m[i].IPK){
            tertinggi = m[i].IPK;
            indxTertgi = i;
        }
    }

    cout << m[indxTertgi].nama << " (" << m[indxTertgi].IPK << ")";
    


    return 0;
}