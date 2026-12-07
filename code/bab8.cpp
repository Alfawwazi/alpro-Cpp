#include<iostream>
#include<string>
using namespace std;

string ur,pw;

bool urVal(string ur){
    if (ur.length() < 5){
        return false;
    }
    for (int i = 0; i < ur.length(); i++){
        if (!isalpha(ur[i])){
            return false;
        }
    }
    return true;
}

bool pwVal(string pw){
    if (pw.length() < 8){
        return false;
    }
    
    bool upper = false;
    bool lower   = false;
    bool number   = false;

    for (int i = 0; i < pw.length(); i++) {
        char c = pw[i];

        if (isupper(c)) {
            upper = true;
        } else if (islower(c)) {
            lower = true;
        } else if (isdigit(c)) {
            number = true;
        }
    }
    return upper and lower and number;
}

int main(int argc, char const *argv[]){
   
    cout << "masukan username : ";
    getline(cin,ur);

    if (urVal(ur)){
        cout << "Masukkan password : ";
        getline(cin, pw);

        if (pwVal(pw)) {
        cout << "username dan password valid, pendaftaran berhasil." << endl;
        } else {
        cout << "Password tidak valid, passwor harus mengandung minimal 8 karakter, 1 huruf kapital, 1 huruf kecil, dan 1 angka." << endl;
        }
    }else{
        cout << "username tidak valid, username harus terdiri dari huruf dan minimal 5 karakter." << endl;
    }



    return 0;
}
