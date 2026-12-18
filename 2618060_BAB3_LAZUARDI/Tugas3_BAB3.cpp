#include <iostream>
using namespace std;
int main() { 
const float pi = 3.14159; float r, t, volume;
cout << "=== Program Menghitung Volume Tabung ===\n";
cout << "Masukkan jari-jari tabung : ";
cin >> r;
cout << "Masukkan tinggi tabung : ";
cin >> t;
volume = pi * r * r * t;
cout << "Volume Tabung adalah: " << volume << endl;
return 0;
} 