#include "my_lab.h"
#include <iostream>

int main() {
    int status = run_strpbrk_tests();
    if (status == 0) {
        std::cout << "All tests completed successfully.\n";
    } else {
        std::cout << "Tests completed with errors.\n";
    }
    return status;
}
