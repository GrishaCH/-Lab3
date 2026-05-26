#include <iostream>
#include "equation.h"
#include <windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    Equation *eq = new Equation();;

    double a = 0.0;
    double b = 0.8;
    double eps = 0.000001;

    eq->setA(a);
    eq->setB(b);
    eq->setEps(eps);

    eq->dichotomy();
    eq->newton();

    delete eq;

    return 0;
}