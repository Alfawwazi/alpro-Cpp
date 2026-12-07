#include<iostream>
using namespace std;

    int jmlhBarang[10];
    int jmlHari, totalBarang, rata_rataBarang;
    int inMaks,inMins;

int total(int jmlHari){
    for (int i = 1; i <= jmlHari; i++){
        totalBarang += jmlhBarang[i];
    }
    return totalBarang;
}

int rata_rata(int jmlHari){
    for (int i = 1; i <= jmlHari; i++)
    {
        rata_rataBarang += jmlhBarang[i];
    } rata_rataBarang = rata_rataBarang / jmlHari;
    return rata_rataBarang;
    
}

int main(){

    // input loop
    cout << "masukan jumlah hari dalam sebulan : ";
    cin >> jmlHari;

    // input jumlah barang
    for (int i = 1; i <= jmlHari; i++){
        cout << "masukan penjualan barang pada hari ke-" << i << " : ";
        cin >> jmlhBarang[i];
    }cout << endl;

    // menghitung total barang terjual
    totalBarang = total(jmlHari);
    cout << "total barang terjual : " << totalBarang << endl;
    cout << jmlHari;

    // menghitung rata-rata penjualan
    rata_rataBarang = rata_rata(jmlHari);
    cout << "rata-rata penjualan perhari : " << rata_rataBarang << endl;

    // menghitung penjualan tertinggi & terendah

    int maks = 0;
    int mins = 99999;

    for (int i = 1; i <= jmlHari; i++) {
        if (jmlhBarang[i] < mins){
            mins = jmlhBarang[i];
            inMins = i;
        }
        if (jmlhBarang[i] > maks){
            maks = jmlhBarang[i];
            inMaks = i;
        }
    }

    cout << "hari dengan penjualan tertinggi : hari ke-" << inMaks << " (" << maks << " barang)" << endl;
    cout << "hari dengan penjualan terendah : hari ke-" << inMins << " (" << mins << " barang)" << endl;
    
    return 0;
}
