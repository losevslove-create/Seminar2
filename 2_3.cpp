#include <iostream>
#include <windows.h>
#include <fcntl.h>
#include <io.h>
using namespace std;

int main() {

    _setmode(_fileno(stdout), _O_U16TEXT);

    double m, L, D, T;
    const double g = 9.81;


    wcout << L"Укажите, пожалуйста, массу самолета: ";
    cin >> m;
    wcout << L"Укажите, пожалуйста, подъемную силу: ";
    cin >> L;
    wcout << L"Укажите, пожалуйста, сопротивление: ";
    cin >> D;
    wcout << L"Укажите, пожалуйста, тягу двигателя: ";
    cin >> T;

    double a = (T - D) / m;
    double ay = (L - m * g) / m;

    wcout << L"Ускорение по направлению движения a = " << a << " m/s^2" << endl;
    wcout << L"Вертикальное ускорение = " << ay << " m/s^2" << endl;

    return 0;
}