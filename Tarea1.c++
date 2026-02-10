#include <iostream>
using namespace std;

float calcularPromedio(float nota1, float nota2, float nota3) {
    float promedio = (nota1 + nota2 + nota3) / 3;
    return promedio;
}

int main() {
    float nota1, nota2, nota3;
    
    cout << "CALCULADORA DE PROMEDIO" << endl;
    cout << "Ingrese la primera nota: ";
    cin >> nota1;
    
    cout << "Ingrese la segunda nota: ";
    cin >> nota2;
    
    cout << "Ingrese la tercera nota: ";
    cin >> nota3;
    
    float resultado = calcularPromedio(nota1, nota2, nota3);
    
    cout << "RESULTADO" << endl;
    cout << "El promedio de tus notas es: " << resultado << endl;
    
    if (resultado >= 7) {
        cout << "Aprobado" << endl;
    } else {
        cout << "Reprobado" << endl;
    }
    
    return 0;
}