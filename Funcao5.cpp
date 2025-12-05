#include <iostream>
using namespace std;


bool ehPrimo(int n) {
    if (n <= 1) return false; 
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false; 
        }
    }
    return true;
}

int main() {
    int numero;
    cout << "Digite um numero inteiro: ";
    cin >> numero;

    if (ehPrimo(numero)) {
        cout << numero << " e primo." << endl;
    } else {
        cout << numero << " nao e primo." << endl;
    }

    return 0;
}
