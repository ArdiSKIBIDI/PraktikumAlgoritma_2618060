#include <iostream>
#include <string>
using namespace std;

int pilihan;
string garis() {
    string hasil = "";
    for (int i = 0; i < 50; i++) {
        hasil += "=";
    }
    return hasil;
}

void DataDiri() {
    string nama, nim;
    cout << "Masukan Nama Lengkap Anda : ";
    getline(cin, nama);
    cout << "Masukan NIM Anda          : ";
    getline(cin, nim);
    cout << garis() << endl << endl;
}

void BangunDatar() {
    cout << "=== BANGUN DATAR ===" << endl;
    cout << "1. Persegi" << endl;
    cout << "2. Persegi panjang" << endl;
    cout << "3. Segitiga" << endl;
    cout << "4. Lingkaran" << endl;
    cout << "5. Keluar" << endl;
    cout << "Masukan Pilihan Bangun Datar : ";
    cin >> pilihan;

    switch (pilihan) {
        case 1:
            cout << "Pilihan Anda Adalah Persegi" << endl;
            break;
        case 2:
            cout << "Pilihan Anda Adalah Persegi Panjang" << endl;
            break;
        case 3:
            cout << "Pilihan Anda Adalah Segitiga" << endl;
            break;
        case 4:
            cout << "Pilihan Anda Adalah Lingkaran" << endl;
            break;
        case 5:
            cout << "Anda memilih keluar dari program." << endl;
            break;
        default:
            cout << "Pilihan tidak tersedia!" << endl;
            break;
    }
    cout << endl;
}

void Hitung() {
    int pilihHitung;
    cout << "Kamu ingin Hitung Luas(1)/Volume(2) ? ";
    cin >> pilihHitung;

    if (pilihHitung == 1) {
        switch (pilihan) {
            case 1: {
                double sisi;
                cout << "Masukan sisi : ";
                cin >> sisi;
                cout << "Luas Persegi : sisi x sisi = " << (sisi * sisi) << endl;
                break;
            }
            case 2: {
                double panjang, lebar;
                cout << "Masukan panjang : ";
                cin >> panjang;
                cout << "Masukan lebar   : ";
                cin >> lebar;
                cout << "Luas Persegi Panjang : panjang x lebar = " << (panjang * lebar) << endl;
                break;
            }
            case 3: {
                double alas, tinggi;
                cout << "Masukan alas   : ";
                cin >> alas;
                cout << "Masukan tinggi : ";
                cin >> tinggi;
                cout << "Luas Segitiga : 1/2 x alas x tinggi = " << (0.5 * alas * tinggi) << endl;
                break;
            }
            case 4: {
                double r;
                cout << "Masukan jari-jari : ";
                cin >> r;
                cout << "Luas Lingkaran : 3.14 x r x r = " << (3.14 * r * r) << endl;
                break;
            }
        }
    } else if (pilihHitung == 2) {
        switch (pilihan) {
            case 1: {
                double sisi;
                cout << "Masukan sisi kubus : ";
                cin >> sisi;
                cout << "Volume Kubus : sisi x sisi x sisi = " << (sisi * sisi * sisi) << endl;
                break;
            }
            case 2: {
                double panjang, lebar, tinggi;
                cout << "Masukan panjang : ";
                cin >> panjang;
                cout << "Masukan lebar   : ";
                cin >> lebar;
                cout << "Masukan tinggi  : ";
                cin >> tinggi;
                cout << "Volume Balok : panjang x lebar x tinggi = " << (panjang * lebar * tinggi) << endl;
                break;
            }
            case 3: {
                double alas, tinggi, tinggiPrisma;
                cout << "Masukan alas           : ";
                cin >> alas;
                cout << "Masukan tinggi segitiga: ";
                cin >> tinggi;
                cout << "Masukan tinggi prisma  : ";
                cin >> tinggiPrisma;
                cout << "Volume Prisma Segitiga : (1/2 x alas x tinggi) x tinggiPrisma = "
                     << (0.5 * alas * tinggi * tinggiPrisma) << endl;
                break;
            }
            case 4: {
                double r, tinggi;
                cout << "Masukan jari-jari : ";
                cin >> r;
                cout << "Masukan tinggi    : ";
                cin >> tinggi;
                cout << "Volume Tabung : 3.14 x r x r x tinggi = " << (3.14 * r * r * tinggi) << endl;
                break;
            }
        }
    } else {
        cout << "Pilihan perhitungan tidak valid!" << endl;
    }
    cout << endl << garis() << endl << endl;
}

int main() {
    char ulang = 'n';
    DataDiri();

    do {
        BangunDatar();
        if (pilihan >= 1 && pilihan <= 4) {
            Hitung();
        } else if (pilihan == 5) {
            break;
        }
        cout << "Apakah ingin menghitung lagi? (y/n): ";
        cin >> ulang;
        cout << endl;
    } while (ulang == 'y' || ulang == 'Y');

    cout << "SELAMAT KAMU TELAH MENYELESAIKAN LATIHAN !!!" << endl;
    return 0;
}
