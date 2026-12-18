
#include <iostream>
using namespace std;

int main() {
    cout << "## Muhammad Lazuardi - 2618060 ##\n";
    cout << "======================================\n";
    cout << "## Program C++ Hitung Faktorial ##\n";
    cout << "======================================\n\n";

    int n;
    long long hasil = 1;

    cout << "Input angka: ";
    cin >> n;

    cout << n << "! = ";

    for (int i = 1; i <= n; i++) {
        hasil *= i;
        cout << i;

        if (i < n) {
            cout << " * ";
        }
    }

    cout << " = " << hasil << endl;

    return 0;
}
