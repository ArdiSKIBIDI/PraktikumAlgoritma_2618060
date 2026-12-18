#include <iostream>
using namespace std;

int main() {
    cout << "## 2618060 ##\n";
    cout << "## Program C++ Penjumlahan Deret ##\n";
    cout << "======================================\n\n";

    int n, i = 1, total = 0;

    cout << "Jumlah deret yang diinginkan: ";
    cin >> n;

    while (i <= n) {
        total += i;
        cout << i;

        if (i < n) {
            cout << " + ";
        }

        i++;
    }

    cout << " = " << total << endl;

    return 0;
}
