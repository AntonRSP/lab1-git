// Лабораторная работа № 1. Вариант 27.
// Выполнил: Швецов А. А., группа ПИ-62.
#include <iostream>
using namespace std;
// ===== Расчётные функции варианта =====

// Рассчет массы
double massFromDensity(double rho, double v) {
	return rho * v;
}
// ===== Главная функция: меню =====
int main() {
	int choice;
	double m, v, rho;
	do {
		cout << "\n=== Вариант 27: расчёты для плотности ===\n";
		cout << "1. Масса\n";
		cout << "0. Выход\n";
		cout << "Выберите пункт: ";
		cin >> choice;
		switch (choice) {
		case 1:
			cout << "Введите величины rho и v: ";
			cin >> rho >> v;
			cout << "Масса = " << massFromDensity(rho, v) << "\n";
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