
#include <iostream>
#include <windows.h>
#include <fcntl.h>
#include <io.h>
using namespace std;

int main() {

	_setmode(_fileno(stdout), _O_U16TEXT);

	double plane1[6];
	double plane2[6];
	double plane3[6];
	double a, b, c, t;
	double g = 9.8;

	wcout << L"Укажите время полета: ";
	cin >> t;
	wcout << L"Укажите данные 1-ого самолета - массу, площадь крыла, тягу, плотность воздуха, объёмом V, коэффициент сопротивления СL: " << endl;
	for (int i = 0; i < 6; i++) {
		cin >> a;
		plane1[i] = a;
	}
	wcout << L"Укажите данные 2-ого самолета - массу, площадь крыла, тягу, плотность воздуха, объёмом V, коэффициент сопротивления СL: " << endl;
	for (int i = 0; i < 6; i++) {
		cin >> b;
		plane2[i] = b;
	}
	wcout << L"Укажите данные 3-ого самолета - массу, площадь крыла, тягу, плотность воздуха, объёмом V, коэффициент сопротивления СL: " << endl;
	for (int i = 0; i < 6; i++) {
		cin >> c;
		plane3[i] = c;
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