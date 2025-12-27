#include <iostream>
#include <cmath>
#include <locale>
#include <fcntl.h>
#include <io.h>
#include <iomanip>

using namespace std;

#define p 1.2048
#define g 9.8

struct Aircraft {
    double weight;
    double S;
    double T_min;
    double T_max;
    double delta_T;
    double Cl;

    double L;
    double ay;
};

void input_aircraft(Aircraft& plane) {
    wcout << L"¬ведите массу самолета: ";
    cin >> plane.weight;

    wcout << L"¬ведите площадь крыла): ";
    cin >> plane.S;

    wcout << L"¬ведите минимальную т€гу двигател€: ";
    cin >> plane.T_min;

    wcout << L"¬ведите максимальную т€гу двигател€: ";
    cin >> plane.T_max;

    wcout << L"¬ведите шаг изменени€ т€ги: ";
    cin >> plane.delta_T;

    wcout << L"¬ведите коэффициент подъемной силы: ";
    cin >> plane.Cl;
}

double calculate_L(const Aircraft& plane, double V) {
    return 0.5 * p * V * V * plane.S * plane.Cl;
}

double calculate_ay(double L, double mass) {
    return (L - mass * g) / mass;
}

int main() {
    setlocale(LC_ALL, "Rus");

    Aircraft plane;
    input_aircraft(plane);

    double V, h;
    wcout << "¬ведите скорость самолета (м/с): ";
    cin >> V;

    wcout << L"¬ведите высоту набора (м): ";
    cin >> h;

    double min_time = -1;
    double optimum_T = plane.T_min;

    wcout << L"\n“€га\t”скорение a_y\t¬рем€ набора\n";

    for (double T = plane.T_min; T <= plane.T_max; T += plane.delta_T) {
        plane.L = calculate_L(plane, V);
        plane.ay = calculate_ay(plane.L, plane.weight);

        if (plane.ay <= 0)
            continue;

        double t = sqrt(2 * h / plane.ay);

        wcout << T << "\t" << plane.ay << "\t\t" << t << "\n";

        if (min_time < 0 || t < min_time) {
            min_time = t;
            optimum_T = T;
        }
    }

    wcout << L"ќптимальна€ т€га: " << optimum_T << endl;
    wcout << L"ћинимальное врем€ набора высоты: " << min_time << L" cек";

    return 0;
}

