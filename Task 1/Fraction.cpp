#include "Fraction.h"

Fraction::Fraction(int numerator, int denominator) {
	if (denominator > 0) {
		__numerator = numerator;
		__denominator = denominator;
	}
	else {
		__numerator = -numerator;
		__denominator = -denominator;
	}
}

inline double Fraction::division() const { return static_cast<double>(__numerator) / __denominator; }

std::string Fraction::dump() {
	int commonDivisor{ gcd(std::abs(__numerator), std::abs(__denominator)) };
	__numerator /= commonDivisor;
	__denominator /= commonDivisor;

	return std::to_string(__numerator) + "/" + std::to_string(__denominator);
}

int Fraction::gcd(int numerator, int denominator) {
	while (denominator != 0) {
		int temp = denominator;
		denominator = numerator % denominator;
		numerator = temp;
	}
	return numerator;
}
Fraction Fraction::greatest_common_divisor(int& numerator, int& denominator) const {
	int commonDivisor{ gcd(std::abs(numerator), std::abs(denominator)) };
	numerator /= commonDivisor;
	denominator /= commonDivisor;

	return Fraction(numerator, denominator);
}

std::ostream& operator<<(std::ostream& out, const Fraction& other) {
	int commonDivisor{ Fraction::gcd(std::abs(other.__numerator), std::abs(other.__denominator)) };
	int numerator{ other.__numerator / commonDivisor };
	int denominator{ other.__denominator / commonDivisor };

	return out << numerator << "/" << denominator;
}
bool Fraction::operator==(const Fraction& other) const { return division() == other.division(); }
bool Fraction::operator!=(const Fraction& other) const { return !((*this) == other); }
bool Fraction::operator>(const Fraction& other) const { return division() > other.division(); }
bool Fraction::operator<(const Fraction& other) const { return other > *this; }
bool Fraction::operator>=(const Fraction& other) const { return !(*this < other); }
bool Fraction::operator<=(const Fraction& other) const { return !(*this > other); }
Fraction Fraction::operator+(const Fraction& other) {
	int numerator{ __numerator * other.__denominator + other.__numerator * __denominator };
	int denominator{ __denominator * other.__denominator };

	return greatest_common_divisor(numerator, denominator);
};
Fraction Fraction::operator-(const Fraction& other) {
	int numerator{ __numerator * other.__denominator - other.__numerator * __denominator };
	int denominator{ __denominator * other.__denominator };

	return greatest_common_divisor(numerator, denominator);
};
Fraction Fraction::operator*(const Fraction& other) {
	int numerator{ __numerator * other.__numerator};
	int denominator{ __denominator * other.__denominator };

	return greatest_common_divisor(numerator, denominator);
};
Fraction Fraction::operator/(const Fraction& other) {
	int numerator{ __numerator * other.__denominator };
	int denominator{ __denominator * other.__numerator };

	return greatest_common_divisor(numerator, denominator);
};
Fraction Fraction::operator-() { return Fraction(-__numerator, __denominator); };
Fraction& Fraction::operator++() {
	__numerator += __denominator;
	return *this;
}
Fraction Fraction::operator++(int) {
	Fraction temp = *this;
	++(*this);

	return temp;
}
Fraction& Fraction::operator--() {
	__numerator -= __denominator;
	return *this;
}
Fraction Fraction::operator--(int) {
	Fraction temp = *this;
	--(*this);

	return temp;
}