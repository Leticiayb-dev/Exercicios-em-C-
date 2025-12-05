#include <iostream>
using namespace std;

int main() {
    int vetor[8];
    int valor;
    bool encontrado = false;

    // Entrada do vetor
    cout << "Digite 8 numeros inteiros:" << endl;
    for (int i = 0; i < 8; i++) {
        cin >> vetor[i];
    }

    // Ler o valor a ser procurado
    cout << "Digite o numero que deseja procurar: ";
    cin >> valor;

    // Procura no vetor
    for (int i = 0; i < 8; i++) {
        if (vetor[i] == valor) {
            cout << "O numero " << valor << " foi encontrado na posicao " << i << endl;
            encontrado = true;
            break;
        }
    }


    if (!encontrado) {
        cout << "O numero nao se encontra no vetor" << endl;
    }

    return 0;
}
