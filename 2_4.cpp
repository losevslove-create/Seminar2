#include <iostream>
#include <windows.h>
#include <fcntl.h>
#include <io.h>
using namespace std;

int main() {

    _setmode(_fileno(stdout), _O_U16TEXT);

    double ay, h;

    wcout << L"”кажите вертикальное ускорение: ";
    cin >> ay;
    wcout << L"¬ведите высоту набора: ";
    cin >> h;


    if (ay <= 0 || h <= 0) {
        wcout << L"ќшибка! ”казано неположительное вертикальное ускорение или высота набора" << endl;
        return 1;
    }
    double t = sqrt((2 * h) / ay);
    wcout << L"¬рем€ набора высоты " << t << L" сек" << endl;

    return 0;
}
