#include <iostream>
using namespace std;


int fatorial(int n) {
    int resultado = 1;
    for (int i = 2; i <= n; i++) {
        resultado *= i;
    }
    return resultado;
}

int main() {
    int numero;

    cout << "Digite um número inteiro positivo: ";
    cin >> numero;

    if (numero < 0) {
        cout << "Fatorial não é definido para números negativos." << endl;
    } else {
        int resultado = fatorial(numero);
        cout << "Fatorial de " << numero << " é " << resultado << "." << endl;
    }

    return 0;
}
