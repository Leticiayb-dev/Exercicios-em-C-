#include <iostream>
using namespace std;

int main() {
    const int TAM = 20; // TAM = quantidade
    int vetor[TAM];
    int pares = 0, impares = 0, maiores50 = 0, menores7 = 0;

    
    cout << "Digite 20 numeros inteiros:" << endl;
    for (int i = 0; i < TAM; i++) {
        cin >> vetor[i];
    }

    
    for (int i = 0; i < TAM; i++) {
        if (vetor[i] % 2 == 0) {
            pares++;
        } else {
            impares++;
        }

        if (vetor[i] > 50) {
            maiores50++;
        }

        if (vetor[i] < 7) {
            menores7++;
        }
    }

    // Saída
    cout << "Quantidade de numeros pares: " << pares << endl;
    cout << "Quantidade de numeros impares: " << impares << endl;
    cout << "Quantidade de numeros maiores que 50: " << maiores50 << endl;
    cout << "Quantidade de numeros menores que 7: " << menores7 << endl;

    return 0;
}
