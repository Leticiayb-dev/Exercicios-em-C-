#include <iostream>
using namespace std;


int somaDigitos(int n) {
    if (n < 0) n = -n; 
    int soma = 0;
    while (n > 0) {
        soma += n % 10;
        n /= 10;
    }
    return soma;
}

int main() {
    int numero;
    cout << "Digite um numero inteiro: ";
    cin >> numero;

    cout << "A soma dos digitos de " << numero << " e " << somaDigitos(numero) << endl;

    return 0;
}
