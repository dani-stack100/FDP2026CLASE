#include <iostream>

using namespace std;

int main() {
    float celsius, fahrenheit;

    cout << "--- Conversor de Temperatura ---" << endl;
    cout << "Ingrese los grados Celsius: ";
    cin >> celsius;

    fahrenheit = (celsius * 9 / 5) + 32;

    cout << celsius << " grados Celsius equivalen a " << fahrenheit << " grados Fahrenheit." << endl;

    return 0; 
}