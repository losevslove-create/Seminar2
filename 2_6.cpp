#include <iostream>
#include <windows.h>
#include <fcntl.h>
#include <io.h>
#include <iomanip>
using namespace std;


double calculate_up_force(double S, double C_l, double V, double p) {
	double L;
	L = 0.5 * p * V * V * S * C_l;
	return L;
}
int main() {

	_setmode(_fileno(stdout), _O_U16TEXT);

	double V[6] = { 50.0, 100.0, 150.0, 200.0, 250.0, 300.0 };
	double p[6] = { 1.2, 1.0, 0.9, 0.5, 0.4, 0.3 };
	double Cl, S, L;

	wcout << L"Введите коэффициент подъемной силы: ";
	cin >> Cl;
	wcout << L"Введите площадь крыла: ";
	cin >> S;
	wcout << setw(6) << L"| Шаг "
		<< setw(11) << L"| Скорость "
		<< setw(11) << L"| Плотность "
		<< setw(20) << L"| Подъемная сила |\n";
	for (int i = 0; i <= 5; i++) {
		L = calculate_up_force(S, Cl, V[i], p[i]);
		wcout << setw(6) << i + 1
			<< setw(11) << setprecision(4) << V[i]
			<< setw(12) << setprecision(7) << p[i]
			<< setw(17) << setprecision(12) << L << endl;
	}
	return 0;
}
	double L1 = 0.5 * plane1[3] * plane1[4] * plane1[4] * plane1[1] * plane1[5];
	double L2 = 0.5 * plane2[3] * plane2[4] * plane2[4] * plane2[1] * plane2[5];
	double L3 = 0.5 * plane3[3] * plane3[4] * plane3[4] * plane3[1] * plane3[5];


	double ay1 = (L1 - plane1[0] * g) / plane1[0];
	double ay2 = (L2 - plane2[0] * g) / plane2[0];
	double ay3 = (L3 - plane3[0] * g) / plane3[0];

	double h1 = 0.5 * ay1 * t * t;
	double h2 = 0.5 * ay2 * t * t;
	double h3 = 0.5 * ay3 * t * t;

	if ((h1 > h2) and (h1 > h3)) {
		wcout << L"Быстрее всех наберёт высоту 1-ый самолёт, его высота " << h1 << endl;
	}
	if ((h2 > h1) and (h2 > h3)) {
		wcout << L"Быстрее всех наберёт высоту 2-ой самолёт, его высота " << h2 << endl;
	}
	if ((h3 > h2) and (h3 > h1)) {
		wcout << L"Быстрее всех наберёт высоту 3-ий самолёт, его высота " << h3 << endl;
	}




	return 0;
}