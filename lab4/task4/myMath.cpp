#include "MyMath.h"
#include <iostream>

int MyMath::count = 0;

double MyMath::Add(double x, double y) { count++; return x + y; }
double MyMath::Sub(double x, double y) { count++; return x - y; }
double MyMath::Mult(double x, double y) { count++; return x * y; }
double MyMath::Div(double x, double y) {
    count++;
    if (y == 0) {
        std::cout << "деление на ноль!" << std::endl;
        return 0;
    }
    return x / y;
}
