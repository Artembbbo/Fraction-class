#include "fraction.h"

Fraction operator+(const Fraction& one, const Fraction& two)
    {
        int32_t comden = one.denominator * two.denominator;
        int32_t num = (one.numerator * two.denominator) + (two.numerator * one.denominator);
        Fraction new_fraction(num, comden);
        return new_fraction;
    }

std::ostream& operator<<(std::ostream& os, const Fraction& f1)
{
    os << f1.numerator << " " << f1.denominator;
    return os;
}

std::istream& operator>>(std::istream& is, Fraction& f1)
{
    is >> f1.numerator >> f1.denominator;
    return is;
}

Fraction operator*(const Fraction& one, const Fraction& two)
{
    int32_t num = 1;
    int32_t denum = 1;
    num = one.numerator * two.numerator;
    denum = one.denominator * two.denominator;
    Fraction f2(num, denum);
    return f2;
}

Fraction operator/(const Fraction& one, const Fraction& two)
    {
        int32_t num = 1;
        int32_t denum = 1;
        num = one.numerator * two.denominator;
        denum = one.denominator * two.numerator;
        Fraction f2(num, denum);
        return f2;
    }

Fraction operator-(const Fraction&f3, const Fraction& f4)
{
    int32_t comden = f3.denominator * f4.denominator;
    int32_t num = (f3.numerator * f4.denominator) - (f4.numerator * f3.denominator);
    Fraction new_fraction(num, comden);
    return new_fraction;
}

Fraction operator!(Fraction& other)
    {
        int32_t a = other.numerator;
        int32_t b = other.denominator;
        Fraction result(b, a);
        return result;
    }

Fraction operator+(int32_t& k, const Fraction& other)
{
    Fraction temp(k, 1);
    return other + temp;
}

Fraction operator+(const Fraction& other, int32_t& k)
{
    Fraction temp(k, 1);
    return temp + other;
}
Fraction operator-(const Fraction& other, int32_t& k)
{
    Fraction temp(k, 1);
    return temp - other;
}
Fraction operator-(int32_t& k, const Fraction& other)
{
    Fraction temp(k, 1);
    return other - temp;
}
Fraction operator*(int32_t& k, const Fraction& other)
{
    Fraction temp(k, 1);
    return other * temp;
}
Fraction operator/(int32_t& k, const Fraction& other)
{
    Fraction temp(k, 1);
    return other / temp;
}
Fraction operator*(const Fraction& other, int32_t& k)
{
    Fraction temp(k, 1);
    return temp * other;
}
Fraction operator/(const Fraction& other, int32_t& k)
{
    Fraction temp(k, 1);
    return temp / other;
}
Fraction& Fraction::operator=(const Fraction& other)
{
    if (this != &other) {
        numerator = other.numerator;
        denominator = other.denominator;
    }
    return *this;
}
Fraction& Fraction::operator++() {
    numerator += denominator;
    return *this;
}
Fraction Fraction::operator++(int32_t) {
    Fraction temp = *this;
    numerator += denominator;
    return temp;
}
Fraction& Fraction::operator--() {
    numerator -= denominator;
    return *this;
}
Fraction Fraction::operator--(int32_t k) {
    Fraction temp = *this;
    numerator -= denominator;
    return temp;
}
Fraction& Fraction:: operator-() {
    numerator = numerator * (-1);
    return *this;
}
Fraction Fraction:: operator+=(const Fraction& other) {
    int32_t new_numerator = (this->numerator * other.denominator) +
        (other.numerator * this->denominator);
    int32_t new_denominator = this->denominator * other.denominator;
    this->numerator = new_numerator;
    this->denominator = new_denominator;
    this->simplification();
    return *this;
}
Fraction Fraction:: operator-=(const Fraction& other) {
    int32_t new_numerator = (this->numerator * other.denominator) -
        (other.numerator * this->denominator);
    int32_t new_denominator = this->denominator * other.denominator;
    this->numerator = new_numerator;
    this->denominator = new_denominator;
    this->simplification();
    return *this;
}
Fraction Fraction:: operator*=(const Fraction& other) {
         int32_t new_num = this->numerator * other.numerator;
         int32_t new_denum = this->denominator * other.denominator;
         this->numerator = new_num;
         this->denominator = new_denum;
         this->simplification();
         return *this;
     }
Fraction Fraction:: operator/=(const Fraction& other) {
    int32_t new_num = this->numerator * other.denominator;
    int32_t new_denum = this->denominator * other.numerator;
    this->numerator = new_num;
    this->denominator = new_denum;
    this->simplification();
    return *this;
}

bool Fraction::operator>(const Fraction& other)
{
    int32_t new_denum = this->denominator * other.denominator;
    int32_t new_num1 = this->numerator * other.denominator;
    int32_t new_num2 = other.numerator * this->denominator;
    if (new_num1 > new_num2) {
        return true;
    }
    else return false;
}

bool Fraction::operator<(const Fraction& other)
{
    int32_t new_denum = this->denominator * other.denominator;
    int32_t new_num1 = this->numerator * other.denominator;
    int32_t new_num2 = other.numerator * this->denominator;
    if (new_num1 < new_num2) {
        return true;
    }
    else return false;
}

bool Fraction::operator>=(const Fraction& other)
{
    int32_t new_denum = this->denominator * other.denominator;
    int32_t new_num1 = this->numerator * other.denominator;
    int32_t new_num2 = other.numerator * this->denominator;
    if (new_num1 >= new_num2) {
        return true;
    }
    else return false;
}

bool Fraction::operator<=(const Fraction& other)
{
    int32_t new_denum = this->denominator * other.denominator;
    int32_t new_num1 = this->numerator * other.denominator;
    int32_t new_num2 = other.numerator * this->denominator;
    if (new_num1 <= new_num2) {
        return true;
    }
    else return false;
}
