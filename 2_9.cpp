#include <vector>
#include <cmath>
#include <algorithm>
#include <iostream>
#include <fcntl.h>
#include <io.h>
#include <iomanip>
using namespace std;
#define p 1.2048

struct Aircraft {
    double weight, S, T, Cl, Cd, L, D, a;

};

int input_N() {
    _setmode(_fileno(stdout), _O_U16TEXT);
    int N;
    wcout << L"Введите количество самолетов: ";
    cin >> N;
    return N;
}
void input_plane(Aircraft* plane, int number) {
    _setmode(_fileno(stdout), _O_U16TEXT);
    wcout << L"Введите массу " << number + 1 << L" самолета: ";
    cin >> plane->weight;
    wcout << L"Введите площадь крыла " << number + 1 << L" самолета: ";
    cin >> plane->S;
    wcout << L"Введите тягу двигателя " << number + 1 << L" самолета: ";
    cin >> plane->T;
    wcout << L"Введите коэффициент подъемной силы " << number + 1 << L" самолета: ";
    cin >> plane->Cl;
    wcout << L"Введите коэффициент силы сопротивления " << number + 1 << L" самолета: ";
    cin >> plane->Cd;
    wcout << endl;
}
void output_plane(Aircraft* plane, int number) {
    _setmode(_fileno(stdout), _O_U16TEXT);
    wcout << L"Информация о " << number + 1 << L" самолете" << endl;
    wcout << L"Масса: " << plane->weight << endl;
    wcout << L"Площадь крыла: " << plane->S << endl;
    wcout << L"Тяга двигателя: " << plane->T << endl;
    wcout << L"Коэффициент подъемной силы: " << plane->Cl << endl;
    wcout << L"Коэффициент силы сопротивления: " << plane->Cd << endl;
    wcout << L"Подъемная сила: " << plane->L << endl;
    wcout << L"Сопротивление: " << plane->D << endl;
    wcout << L"Ускорение: " << plane->a;
}
double calculate_L(Aircraft* plane, double V) {
    double L;
    L = 0.5 * p * V * V * plane->S * plane->Cl;
    return L;
}
double calculate_D(Aircraft* plane, double V) {
    double D;
    D = 0.5 * p * V * V * plane->S * plane->Cd;
    return D;
}
double calculate_acc(Aircraft* plane) {
    double a;
    a = (plane->T - plane->D) / plane->weight;
    return a;
}
int main() {
    _setmode(_fileno(stdout), _O_U16TEXT);

    int N = input_N();
    double V;

    vector<double> acceleration(N);
    Aircraft* planes = new Aircraft[N];

    wcout << L"Введите скорость самолетов: ";
    cin >> V;

    for (int i = 0; i < N; i++) {
        input_plane(&planes[i], i);
        planes[i].L = calculate_L(&planes[i], V);
        planes[i].D = calculate_D(&planes[i], V);
        planes[i].a = calculate_acc(&planes[i]);
        acceleration[i] = planes[i].a;
    }

    sort(acceleration.begin(), acceleration.end());

    for (int i = 0; i < N; i++) {
        output_plane(&planes[i], i);
        if (planes[i].a == acceleration.back())
            wcout << L"\nСамолет " << i + 1
            << L" имеет наибольшее ускорение: "
            << planes[i].a;
        wcout << "\n";
    }

    delete[] planes;
    return 0;
}
