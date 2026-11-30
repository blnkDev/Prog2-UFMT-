#include <iostream>
#include <string>
using namespace std;

class Termometro {
private:
    double temperaturaCelsius;
public:
    Termometro() { temperaturaCelsius = 25.0; }
    void setTemperaturaCelsius(double temperatura) {
        if (temperatura >= -273.15) temperaturaCelsius = temperatura;
        else cout << "Temperatura invalida!" << endl;
    }
    double getTemperaturaCelsius() { return temperaturaCelsius; }
    double getTemperaturaFahrenheit() { return temperaturaCelsius * 9.0 / 5.0 + 32; }
};
int main() {
    Termometro t;
    cout << t.getTemperaturaCelsius() << " C = " << t.getTemperaturaFahrenheit() << " F" << endl;
    t.setTemperaturaCelsius(0);
    cout << t.getTemperaturaCelsius() << " C = " << t.getTemperaturaFahrenheit() << " F" << endl;
    t.setTemperaturaCelsius(-300);
    cout << "Temperatura final: " << t.getTemperaturaCelsius() << " C" << endl;
    return 0;
}
