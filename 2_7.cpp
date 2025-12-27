#include <iostream>
#include <fcntl.h>
#include <io.h>
#include <iomanip>

using namespace std;

int main() {

	_setmode(_fileno(stdout), _O_U16TEXT);

	wcout << L"Укажите a:" << endl;
	double a;
	cin >> a;

	if (a > 0.5) {
		wcout << L"Установлен режим <Набор высоты>";
	}
	else if (a <= 0.5 and a >= 0) {
		wcout << L"Установлен режим <Горизонтальный полёт>";
	}
	else {
		wcout << L"Установлен режим <Снижение>";
	}
}