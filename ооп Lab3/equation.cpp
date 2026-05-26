#include "equation.h"
#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

Equation::Equation() {
    a = 0.0;
    b = 0.8;
    eps = 0.000001;
}

Equation::~Equation() {
    cout << "Object destroyed" << endl;
}

void Equation::setA(double& val) {
    a = val;
}

void Equation::setB(double& val) {
    b = val;
}

void Equation::setEps(double& val) {
    eps = val;
}

double Equation::f(double x) {
    if ((3.0 - sin(3.6 * x)) == 0) {
        cout << "Division by 0 in f(x)" << endl;
        return 0;
    }
    return x - 1.0 / (3.0 - sin(3.6 * x));
}

double Equation::df(double x) {
    double dx = 0.0000001;
    return (f(x + dx) - f(x)) / dx;
}

void Equation::dichotomy() {
    if (a >= b) {
        cout << "Error: a must be less than b" << endl;
        return;
    }
    if (eps <= 0) {
        cout << "Error: eps must be greater than 0" << endl;
        return;
    }
    if (f(a) * f(b) > 0) {
        cout << "No solution in the given interval" << endl;
        return;
    }

    double l = a;
    double r = b;
    double c;

    while ((r - l) > eps) {
        c = (l + r) / 2.0;
        if (f(l) * f(c) <= 0) {
            r = c;
        }
        else {
            l = c;
        }
    }

    double x = (l + r) / 2.0;

    cout << "--- Bisection method ---" << endl; // Àáî "Dichotomy method"
    cout << fixed << setprecision(10);
    cout << "x = " << x << endl;
    cout << "f(x) = " << f(x) << endl;
}

void Equation::newton() {
    if (a >= b) {
        cout << "Error: a must be less than b" << endl;
        return;
    }
    if (eps <= 0) {
        cout << "Error: eps must be greater than 0" << endl;
        return;
    }

    double x = a;

    for (int i = 0; i < 10000; i++) {
        double fx = f(x);
        double fpx = df(x);

        if (fpx == 0) {
            cout << "Derivative is 0, method failed" << endl;
            return;
        }

        double nx = x - fx / fpx;

        if (nx < a || nx > b) {
            cout << "Out of bounds of the interval" << endl;
            return;
        }

        if (nx - x < 0) {
            if (x - nx < eps) {
                x = nx;
                break;
            }
        }
        else {
            if (nx - x < eps) {
                x = nx;
                break;
            }
        }

        x = nx;
    }

    cout << "--- Newton's method ---" << endl;
    cout << fixed << setprecision(10);
    cout << "x = " << x << endl;
    cout << "f(x) = " << f(x) << endl;
}