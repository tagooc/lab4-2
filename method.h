#ifndef METHOD_H
#define METHOD_H

double f(double x);
double rectangleLeft(double a, double b, int n);
double rectangleRight(double a, double b, int n);
double rectangleMid(double a, double b, int n);
double trapezoidal(double a, double b, int n);
double simpson(double a, double b, int n);
double analyticalSolution();

#endif