#include <iostream> 

int main() {
 float celcius, fahrenheit, reamur, kelvin;
 	std::cout << "\t PROGRAM KONVERSI SUHU\n\n"; 
	 std::cout << "Masukan Suhu(Celcius) = "; std::cin >> celcius;
 	fahrenheit = celcius * 9 / 5 + 32; 
 	reamur = celcius * 4 / 5; kelvin = celcius + 273.15;
 	std::cout << "Jadi,\n";
 	std::cout << celcius << " derajat celcius = " << fahrenheit << " derajat fahrenheit\n"; std::cout << fahrenheit << " derajat fahrenheit = "	<< reamur << " derajat reamur\n";
 	std::cout << reamur << " derajat reamur = " << kelvin << " derajat kelvin\n"; 
	return 0;
}