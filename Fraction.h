#ifndef FRACTION_H
#define FRACTION_H
#include <iostream>
#include <fstream>
#include <cstdint>
#include <algorithm>
class Fraction
{
private:
	int32_t numerator;
	int32_t denominator;
	int32_t gcd(int32_t, int32_t);
	void reduce() noexcept;
public:
	Fraction(int32_t = 0, int32_t = 1); //конструктор с параметрами
	//Fraction(); //конструктор по умолчанию
	Fraction(const Fraction&); //конструктор копирования
	~Fraction() noexcept; //деструктор
	int32_t get_numerator() const noexcept;
	int32_t get_denominator() const noexcept;
	void set_denominator(const int32_t);
	void set_numerator(const int32_t) noexcept; 
	Fraction& operator= (const Fraction&);
	friend std::ostream& operator<< (std::ostream&, const Fraction&);
	Fraction& operator+= (const Fraction&);
	Fraction& operator+= (const int32_t);
	Fraction operator+ (const Fraction&);
	Fraction operator+ (const int32_t);
	Fraction& operator++();
	Fraction operator++(int32_t unused);
	Fraction& operator--();
	Fraction operator--(int32_t unused);
	Fraction operator-();
	Fraction& operator-=(const Fraction&);
	Fraction operator-(const Fraction&);
	friend Fraction operator+ (int32_t, const Fraction&);
	Fraction& operator*=(const Fraction& rhs);
	Fraction operator*(const Fraction& rhs);
	Fraction& operator/=(const Fraction& rhs);
	Fraction operator/(const Fraction& rhs);
	bool operator==(const Fraction& rhs) const;
	bool operator<(const Fraction& rhs) const;
	bool operator>(const Fraction& rhs) const;
};


#endif 

