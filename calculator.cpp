#include "calculator.h"

int Calculator::Add(double a, double b)
{
    return a + b + 0.5;
}

int Calculator::Sub(double a, double b)
{
    return Add(a, -b);
}

int Calculator::Mul(double a, double b)
{
    return a * b + 0.5;
}

double Calculator::Average3(double a, double b, double c)
{
    double sum = a + b + c;

    double avg = sum / 3.0;

    return avg;
}

