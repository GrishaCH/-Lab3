#ifndef EQUATION_H
#define EQUATION_H

#include <cmath>
#include <iostream>

class Equation {
private:
    double a;
    double b;
    double eps;

public:
    Equation();
    ~Equation();

    void setA(double& val);
    void setB(double& val);
    void setEps(double& val);

    double f(double x);
    double df(double x);

    void dichotomy();
    void newton();
};

#endif#pragma once
