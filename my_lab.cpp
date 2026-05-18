#include "my_lab.h"
#include <iostream>
#include <iomanip>
#include <cmath>

int read_data(int &n, double (&a)[MAX_N]) {
    std::cout << "Введите n: ";
    if (!(std::cin >> n) || n < 1 || n >= MAX_N) return 1;
    
    std::cout << "Введите " << n << " чисел:\n";
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> a[i])) return 2;
    }
    return 0;
}

int multiply_linear(double (&p)[MAX_N], int &deg, double a) {
    double temp[MAX_N] = {0.0};
    
    for (int i = 0; i <= deg; ++i) {
        temp[i + 1] += p[i];
        temp[i]     -= a * p[i];
    }
    
    for (int i = 0; i <= deg + 1; ++i) {
        p[i] = temp[i];
    }
    ++deg;
    return 0;
}

int print_polynomial(const double (&p)[MAX_N], int deg) {
    std::cout << std::fixed << std::setprecision(4);
    std::cout << "Результат:\n";
    
    for (int i = deg; i >= 0; --i) {
        double val = (std::abs(p[i]) < 1e-9) ? 0.0 : p[i];
        std::cout << "a[" << i << "] = " << val << "\n";
    }
    return 0;
}
