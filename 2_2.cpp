#include <iostream>
#include <windows.h>
#include <fcntl.h>
#include <io.h>
using namespace std;

int main() {

    _setmode(_fileno(stdout), _O_U16TEXT);

    double S, V, p, CD;

    wcout << L"”кажите, пожалуйста, площадь крыла: ";
    cin >> S;
    wcout << L"”кажите, пожалуйста, скорость полета: ";
    cin >> V;
    wcout << L"”кажите, пожалуйста, плотность воздуха: ";
    cin >> p;
    wcout << L"”кажите, пожалуйста, коэффициент сопротивлени€: ";
    cin >> CD;

    double F = 0.5 * V * V * p * S * CD;
    wcout << L"јэродинамическа€ сила: " << F << endl;

    return 0;
}