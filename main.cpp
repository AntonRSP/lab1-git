// Лабораторная работа № 1. Вариант 27.
// Выполнил: Швецов А. А., группа ПИ-62.
#include <iostream>
using namespace std;
// ===== Расчётные функции варианта =====

// Рассчет массы
double massFromDensity(double rho, double v) {
	return rho * v;
}
// Рассчет объёма
double volumeFromDensity(double m, double rho) {
	return m / rho;
}
// ===== Главная функция: меню =====
int main() {
	int choice;
	double m, v, rho;
	do {
		cout << "\n=== Вариант 27: расчёты для плотности ===\n";
		cout << "1. Масса\n";
		cout << "2. Объём\n";
		cout << "0. Выход\n";
		cout << "Выберите пункт: ";
		cin >> choice;
		switch (choice) {
		case 1:
			cout << "Введите величины rho и v: ";
			cin >> rho >> v;
			cout << "Масса = " << massFromDensity(rho, v) << "\n";
			break;
		case 2:
			cout << "Введите величины m и rho: ";
			cin >> m >> rho;
			if (rho == 0) {
				cout << "Плотность не может быть равна 0 ";
			}
			else {
				cout << "Объём = " << volumeFromDensity(m, rho) << "\n";
			}
			break;
		case 0:
			cout << "Работа завершена.\n";
			break;
		default:
			cout << "Такого пункта нет.\n";
		}
	} while (choice != 0);
	return 0;
}