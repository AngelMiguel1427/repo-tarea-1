#include <iostream>
using namespace std;

// Función para sumar
int sumar(int a, int b) {
    return a + b;
}

int main() {
    int a, b;
    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese el segundo numero: ";
    cin >> b;
    // Operaniones aritméticas      
    int suma = sumar(a, b);
    int resta = a - b;
    int multiplicacion = a * b; 
    int division = a / b;
    int division2 = a % b; // Resto de la división
    
    cout << "Suma: " << suma << endl;   
    cout << "Resta: " << resta << endl;
    cout << "Multiplicacion: " << multiplicacion << endl;
    cout << "Division: " << division << endl;
    cout << "Division2 " << division2 << endl;
}