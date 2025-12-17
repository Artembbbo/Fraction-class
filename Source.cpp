#include "fraction.h"
int main() {
    int32_t x;
    std::cin >> x;
    try {
        Fraction f(1, x);
        if (x == 0) {
            throw std::invalid_argument("division by zero");
        }
    }
    catch (...) {
        std::cout << "Division by zero" << std::endl;
    }
        Fraction f1(3, 6);
        Fraction f2(3, 4);
    
    std::cout << "1." << " " << f1 + f2 << std::endl; //сложение дробей
    std::cout << "2." << " " << f1 * f2 << std::endl; //умножение дробей
    std::cout << "3." << " " << f1 / f2 << std::endl; //деление дробей
    std::cout << "4." << " " << f1 - f2 << std::endl; //вычитание дробей
    std::cout << "5." << " " << ++f1 << std::endl; //префиксное инкрементирование 
    f1++;
    std::cout << "6." << " " << f1 << std::endl; //постфиксное инкрементирование
    std::cout << "7." << " " << --f1 << std::endl; //префиксное декрементирование
    f1--;
    std::cout << "8." << " " << f1 << std::endl; //постфиксное декрементирование
    std::cout << "9." << " " << !f1 << std::endl; //оператор отрицания
    std::cout << "10." << " " << -f1 << std::endl; //унарный минус
    -f1;
    Fraction f4(1, 1);
    std::cin >> f4;
    std::cout << f4 << std::endl; //ввод с клавиатуры
    f1 += f1;
    std::cout << "11." << " " << f1 << std::endl; //оператор +=
    f1 -= f1;
    std::cout << "12." << " " << f1 << std::endl; //оператор -=
    Fraction f5(1, 2);
    f1 = f5;
    std::cout << "13." << " " << f1 << std::endl; // присваивание
    f1 *= f1;
    std::cout << "14." << " " << f1 << std::endl; // оператор *=
    f1 /= f1;
    std::cout << "15." << " " << f1 << std::endl; //оператор /=
    bool a = f1 > f5;
    std::cout << "16." << " " << a << std::endl; //оператор сравнения >
    bool b = f1 < f5;
    std::cout << "17." << " " << b << std::endl; //оператор сравнения <
    int32_t k = 2;
    std::cout << "18." << " " << k + f1 << std::endl;
    std::cout << "19." << " " << f1 + k << std::endl; //сложение с интами
    std::cout << "20." << " " << f1 * k << std::endl; //умножение с интами
    std::cout << "21." << " " << k * f1 << std::endl;
}