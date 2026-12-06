// Лабораторная работа № 1. Вариант 27.
// Выполнил: Швецов А. А., группа ПИ-62.
// Проверено: синхронизация с удалённым репозиторием.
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
// Рассчет плотности
double density(double m, double v) {
	return m / v;
}
// ===== Главная функция: меню =====
int main() {
	int choice;
	double m, v, rho;
	do {
		cout << "\n===Программа рассчетов. Вариант 27: расчёты для плотности ===\n";
		cout << "1. Масса\n";
		cout << "2. Объём\n";
		cout << "3. Плотность\n";
		cout << "0. Выход\n";
		cout << "Выберите пункт: ";
		cin >> choice;
		switch (choice) {
		case 1:
			cout << "Введите величины rho и v: ";
			cin >> rho >> v;
			cout << "Масса = " << massFromDensity(rho, v) << " кг\n";
			break;
		case 2:
			cout << "Введите величины m и rho: ";
			cin >> m >> rho;
			if (rho == 0) {
				cout << "Плотность не может быть равна 0 ";
			}
			else {
				cout << "Объём = " << volumeFromDensity(m, rho) << " м3\n";
			}
			break;
		case 3:
			cout << "Введите величины m и v: ";
			cin >> m >> v;
			if (v == 0) {
				cout << "Объём не может быть равен 0 ";
			}
			else {
				cout << "Плотность = " << density(m, v) << " кг/м3\n";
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