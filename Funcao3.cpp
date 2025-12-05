#include <iostream>
using namespace std;


int inverteNumero(int n) {
    int invertido = 0;

    while (n != 0) {
        invertido = invertido * 10 + n % 10; 
        n /= 10;
    }

    return invertido;
}

int main() {
    int numero;

    cout << "Digite um número inteiro: ";
    cin >> numero;

    int resultado = inverteNumero(numero);
    cout << "Número invertido: " << resultado << endl;

    return 0;
}
