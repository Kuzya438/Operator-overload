#include <iostream>
#include <cstdlib>
#include "Fraction.h"

int main() {
	setlocale(LC_ALL, "RU");

	//Задание 1
	Fraction f1(4, 3);
	Fraction f2(6, 11);

	std::cout << "f1" << ((f1 == f2) ? " == " : " not == ") << "f2" << std::endl;
	std::cout << "f1" << ((f1 != f2) ? " != " : " not != ") << "f2" << std::endl;
	std::cout << "f1" << ((f1 < f2) ? " < " : " not < ") << "f2" << std::endl;
	std::cout << "f1" << ((f1 > f2) ? " > " : " not > ") << "f2" << std::endl;
	std::cout << "f1" << ((f1 <= f2) ? " <= " : " not <= ") << "f2" << std::endl;
	std::cout << "f1" << ((f1 >= f2) ? " >= " : " not >= ") << "f2" << std::endl;
	std::cout << std::endl;

	//Задание 2
	int numerator{}, denominator{};

	std::cout << "Введите числитель дроби 1: ";
	std::cin >> numerator;
	std::cout << "Введите знаменатель дроби 1: ";
	std::cin >> denominator;
	Fraction f3(numerator, denominator);

	std::cout << "Введите числитель дроби 2: ";
	std::cin >> numerator;
	std::cout << "Введите знаменатель дроби 2: ";
	std::cin >> denominator;
	Fraction f4(numerator, denominator);

	std::cout << f3 << " + " << f4 << " = " << f3 + f4 << std::endl;
	std::cout << f3 << " - " << f4 << " = " << f3 - f4 << std::endl;
	std::cout << f3 << " * " << f4 << " = " << f3 * f4 << std::endl;
	std::cout << f3 << " / " << f4 << " = " << f3 / f4 << std::endl;
	std::cout << "++" << f3 << " * " << f4 << " = ";
	std::cout << ++f3 * f4 << std::endl;
	std::cout << "Значение дроби 1 = " << f3 << std::endl;
	std::cout << f3 << "-- * " << f4 << " = ";
	std::cout << f3-- * f4 << std::endl;
	std::cout << "Значение дроби 1 = " << f3 << std::endl;

	return EXIT_SUCCESS;
}