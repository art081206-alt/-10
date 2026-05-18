my_lab.h:
#pragma once
#include <cstddef>

constexpr int MAX_N = 100;

int read_data(int &n, double (&a)[MAX_N]);
int multiply_linear(double (&p)[MAX_N], int &deg, double a);
int print_polynomial(const double (&p)[MAX_N], int deg);
