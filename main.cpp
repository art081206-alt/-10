#include "my_lab.h"
#include <iostream>

int main() {
    int n = 0;
    double a[MAX_N] = {0.0};
    double p[MAX_N] = {0.0};
    int deg = 0;
    p[0] = 1.0;

    int status = read_data(n, a);
    if (status != 0) return status;

    for (int i = 0; i < n; ++i) {
        status = multiply_linear(p, deg, a[i]);
        if (status != 0) return status;
    }

    status = print_polynomial(p, deg);
    if (status != 0) return status;

    return 0;
}

    return 0;
}
