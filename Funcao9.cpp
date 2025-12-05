#include <iostream>
#include <string>
using namespace std;


bool ehPalindromo(string palavra) {
    int inicio = 0;
    int fim = palavra.size() - 1;

    while (inicio < fim) {
        if (palavra[inicio] != palavra[fim]) {
            return false; 
        }
        inicio++;
        fim--;
    }
    return true;
}

int main() {
    string palavra;
    cout << "Digite uma palavra: ";
    cin >> palavra;

    if (ehPalindromo(palavra)) {
        cout << palavra << " e palindromo." << endl;
    } else {
        cout << palavra << " nao e palindromo." << endl;
    }

    return 0;
}
