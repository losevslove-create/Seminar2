#include <iostream>
#include <windows.h>
#include <fcntl.h>
#include <io.h>
using namespace std;

int main() {

    _setmode(_fileno(stdout), _O_U16TEXT);

    double S, V, p, CL;

    wcout << L"Укажитее, пожалуйста, площадь крыла: ";
    cin >> S;
    wcout << L"Укажите, пожалуйста, скорость полета: ";
    cin >> V;
    wcout << L"Укажите, пожалуйста, плотность воздуха: ";
    cin >> p;
    wcout << L"Укажите, пожалуйста, коэффициент подъемной силы:";
    cin >> CL;

    double F = 0.5 * V * V * p * S * CL;
    wcout << L"Подъемная сила: " << F << endl;

    return 0;
}