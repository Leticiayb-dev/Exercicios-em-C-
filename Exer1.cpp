#include <iostream>
using namespace std;

int main() {
    int vetor[10];   // vetor com 10 posições
    double soma = 0;    // variável para acumular a soma


    cout << "Digite 10 numeros:\n";
    for (int i = 0; i < 10; i++) {
        cin >> vetor[i];      // lê um número e guarda no vetor
        soma += vetor[i];     // soma o valor lido
    }

   
    cout << "O somatorio dos valores é: " << soma << endl;

    return 0;
}
