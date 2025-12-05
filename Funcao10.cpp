#include <iostream>
using namespace std;

// Função calculadora
double calculadora(double a, double b, char operacao) {
    switch (operacao) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': 
            if (b != 0) return a / b;
            else {
                cout << "Erro: divisao por zero!" << endl;
                return 0;
            }
        default:
            cout << "Operacao invalida!" << endl;
            return 0;
    }
}

int main() {
    double x, y;
    char op;

    cout << "Digite o primeiro numero: ";
    cin >> x;

    cout << "Digite o segundo numero: ";
    cin >> y;

    cout << "Digite a operacao (+, -, *, /): ";
    cin >> op;

    double resultado = calculadora(x, y, op);

    cout << "Resultado: " << resultado << endl;

    return 0;
}
