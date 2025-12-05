#include <iostream>
using namespace std;

int main() {
    int vetor[15];

    // Entrada de dados
    cout << "Digite 15 numeros inteiros:" << endl;
    for (int i = 0; i < 15; i++) {
        cin >> vetor[i];
    }

    // Saída
    cout << "Numeros positivos no vetor:" << endl;
    for (int i = 0; i < 15; i++) {
        if (vetor[i] > 0) {
            cout << vetor[i] << " ";
        }
    }

    cout << endl;
    return 0;
}
