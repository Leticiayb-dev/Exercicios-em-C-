#include <iostream>
using namespace std;


        double converteTemperatura(double celsius) {
            return (9.0 * celsius / 5.0) + 32.0;
        }

    int main() {
        double celsius;
            cout << "Digite a temperatura em Celsius: ";
                cin >> celsius;

        double fahrenheit = converteTemperatura(celsius);

        cout << celsius << " °C equivale a " << fahrenheit << " °F" << endl;

         return 0;
    }
