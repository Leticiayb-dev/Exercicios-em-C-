#include <iostream>
using namespace std;

int main() {
    const int TAM = 10;
    int vetor1[TAM], vetor2[TAM], vetorResultado[TAM];

    
    cout << "Digite 10 numeros:" << endl;
    for (int i = 0; i < TAM; i++) {
        cin >> vetor1[i];
    }

   
    cout << "Digite mais 10 numeros :" << endl;
    for (int i = 0; i < TAM; i++) {
        cin >> vetor2[i];
    }

   // soma dos vetores 
    for (int i = 0; i < TAM; i++) {
        vetorResultado[i] = vetor1[i] + vetor2[i];
    }

    // Mostrando o vetor resultante
    cout << "Vetor resultante da soma:" << endl;
    for (int i = 0; i < TAM; i++) {
        cout << vetorResultado[i] << " ";
    }
    cout << endl;

    return 0;
}

