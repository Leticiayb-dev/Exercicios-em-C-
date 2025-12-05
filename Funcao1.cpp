#include <iostream>
using namespace std;


bool ehPar(int numero) {
    return numero % 2 == 0;
}

int main() {
    int numero;

    cout << "Digite um número inteiro: ";
    cin >> numero;

    if (ehPar(numero)) {
        cout << numero << " é par." << endl;
    } else {
        cout << numero << " é ímpar." << endl;
    }

    return 0;
}
