#pragma once
#include <iostream>
#include <algorithm>
#include <stdexcept>
class Fraction {
private:
    int32_t numerator;
    int32_t denominator;
    void fix() {
        if (denominator < 0) {
            this->denominator *= -1;
            this->numerator *= -1;
        }
    }
    int32_t find_gcd(int32_t numerator, int32_t denominator) {
        while (denominator != 0) {
            int temp = denominator;
            denominator = numerator % denominator;
            numerator = temp;
        }
        if (numerator < 0) {
            numerator *= -1;
        }
        return numerator;
    }
    void simplification() {
        int32_t gcd = find_gcd(numerator, denominator);
        numerator = numerator / gcd;
        denominator = denominator / gcd;
    }
public:

    Fraction(int32_t num, int32_t denum) : numerator(num), denominator(denum) {
        fix();
        simplification();
    }

    friend Fraction operator+(const Fraction& one, const Fraction& two);
    friend std::ostream& operator<<(std::ostream& os, const Fraction& f1);
    friend std::istream& operator>>(std::istream& is, Fraction& f1);
    friend Fraction operator*(const Fraction& one, const Fraction& two);
    friend Fraction operator/(const Fraction& one, const Fraction& two);
    friend Fraction operator-(const Fraction& f3, const Fraction& f4);
    Fraction& operator=(const Fraction& other);
    Fraction& operator++();
    Fraction operator++(int32_t k);
    Fraction& operator--();
    Fraction operator--(int32_t k);
    friend Fraction operator!(Fraction& other);
    Fraction& operator-();
    Fraction operator+=(const Fraction& other);
    Fraction operator-=(const Fraction& other);
    Fraction operator*=(const Fraction& other);
    Fraction operator/=(const Fraction& other);
    bool operator>(const Fraction& other);
    bool operator<(const Fraction& other);
    bool operator>=(const Fraction& other);
    bool operator<=(const Fraction& other);
    friend Fraction operator+(int32_t& k, const Fraction& other);
    friend Fraction operator+(const Fraction& other, int32_t& k);
    friend Fraction operator-(const Fraction& other, int32_t& k);
    friend Fraction operator-(int32_t& k, const Fraction& other); 
    friend Fraction operator*(int32_t& k, const Fraction& other);
    friend Fraction operator/(int32_t& k, const Fraction& other); 
    friend Fraction operator*(const Fraction& other, int32_t& k); 
    friend Fraction operator/(const Fraction& other, int32_t& k); 
   
};