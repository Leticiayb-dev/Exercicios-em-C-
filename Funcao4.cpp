#include <iostream>
using namespace std;

int media(int a, int b, int c) {
    return (a + b + c) / 3;
}

int main() {
    int a, b, c;

    cout << "Digite tres numeros inteiros: ";
    cin >> a >> b >> c;

    int resultado = media(a, b, c);

    if (resultado >= 7) {
        cout << "Aprovado" << endl;
    } else {
        cout << "Reprovado" << endl;
    }

    return 0;
}
