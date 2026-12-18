#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string dataKamar[100][2];   
    int hargaKamar[100][1];     
    int jumlah;
    int terisi = 0, kosong = 0, pendapatan = 0;
    string garis(52, '=');

    cout << "=== PROGRAM MANAJEMEN KAMAR HOTEL ===" << endl;
    cout << "Masukkan jumlah kamar: ";
    cin >> jumlah;

    if (!cin || jumlah < 1 || jumlah > 100) {
        cout << "Jumlah kamar harus 1 sampai 100." << endl;
        return 1;
    }

    cout << "\n--- INPUT DATA KAMAR HOTEL ---" << endl;
    for (int i = 0; i < jumlah; i++) {
        cout << "\nKamar ke-" << i + 1 << endl;
        cout << "Nomor kamar: ";
        cin >> dataKamar[i][0];

        do {
            cout << "Status (Terisi/Kosong): ";
            if (!(cin >> dataKamar[i][1])) return 1;
        } while (dataKamar[i][1] != "Terisi" && dataKamar[i][1] != "Kosong");

        cout << "Harga per malam (angka): ";
        if (!(cin >> hargaKamar[i][0])) {
            cout << "Harga harus berupa angka." << endl;
            return 1;
        }
    }

    cout << "\n--- DATA KAMAR HOTEL ---" << endl;
    cout << garis << endl;
    cout << left << setw(4) << "No" << "| " << setw(12) << "Nomor Kamar"
         << "| " << setw(10) << "Status" << "| " << "Harga per Malam" << endl;
    cout << garis << endl;

    for (int i = 0; i < jumlah; i++) {
        cout << left << setw(4) << i + 1 << "| " << setw(12) << dataKamar[i][0]
             << "| " << setw(10) << dataKamar[i][1] << "| " << hargaKamar[i][0] << endl;

        if (dataKamar[i][1] == "Terisi") {
            terisi++;
            pendapatan += hargaKamar[i][0];
        } else {
            kosong++;
        }
    }
    cout << garis << endl;

    cout << "\nTotal kamar terisi  : " << terisi << endl;
    cout << "Total kamar kosong  : " << kosong << endl;
    cout << "Total pendapatan    : Rp " << pendapatan << endl;
    cout << garis << endl;

    return 0;
}
