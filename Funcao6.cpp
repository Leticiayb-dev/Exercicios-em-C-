#include <iostream>
using namespace std;


void maiorMenor(int a, int b, int c, int &maior, int &menor) {
    maior = a;
    menor = a;

    if (b > maior) maior = b;
    if (c > maior) maior = c;

    if (b < menor) menor = b;
    if (c < menor) menor = c;
}

int main() {
    int x, y, z;
    cout << "Digite tres numeros: ";
    cin >> x >> y >> z;

    int maior, menor;
    maiorMenor(x, y, z, maior, menor);

    cout << "Maior: " << maior << endl;
    cout << "Menor: " << menor << endl;

    return 0;
}
