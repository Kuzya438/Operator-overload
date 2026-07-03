#pragma once

#include <iostream>
#include <string>

class Fraction {
private:
	int __numerator{}, __denominator{};

public:
	Fraction(int numerator, int denominator);

	inline double division() const;

	std::string dump();

	static int gcd(int numerator, int denominator);
	Fraction greatest_common_divisor(int& numerator, int& denominator) const;

	friend std::ostream& operator<<(std::ostream& out, const Fraction& other);
	bool operator==(const Fraction& other) const;
	bool operator!=(const Fraction& other) const;
	bool operator>(const Fraction& other) const;
	bool operator<(const Fraction& other) const;
	bool operator>=(const Fraction& other) const;
	bool operator<=(const Fraction& other) const;
	Fraction operator+(const Fraction& other);
	Fraction operator-(const Fraction& other);
	Fraction operator*(const Fraction& other);
	Fraction operator/(const Fraction& other);
	Fraction operator-();
	Fraction& operator++();
	Fraction operator++(int);
	Fraction& operator--();
	Fraction operator--(int);
};