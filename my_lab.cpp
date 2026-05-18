#include "my_lab.h"
#include <iostream>

const char* my_strpbrk(const char* string, const char* strCharSet) {
    if (!string || !strCharSet) return nullptr;
    for (const char* s = string; *s != '\0'; ++s) {
        for (const char* c = strCharSet; *c != '\0'; ++c) {
            if (*s == *c) return s;
        }
    }
    return nullptr;
}

int run_strpbrk_tests() {
    int errors = 0;
    const char* res;

    res = my_strpbrk("hello world", "aeiou");
    if (!res || *res != 'e') { std::cout << "Test 1: FAIL\n"; errors++; }
    else std::cout << "Test 1: PASS\n";

    res = my_strpbrk("abcdef", "xyz");
    if (res != nullptr) { std::cout << "Test 2: FAIL\n"; errors++; }
    else std::cout << "Test 2: PASS\n";

    res = my_strpbrk("start", "s");
    if (!res || *res != 's') { std::cout << "Test 3: FAIL\n"; errors++; }
    else std::cout << "Test 3: PASS\n";

    res = my_strpbrk("end!", "!@#");
    if (!res || *res != '!') { std::cout << "Test 4: FAIL\n"; errors++; }
    else std::cout << "Test 4: PASS\n";

    if (my_strpbrk(nullptr, "a") != nullptr || my_strpbrk("a", nullptr) != nullptr) {
        std::cout << "Test 5: FAIL\n"; errors++;
    } else std::cout << "Test 5: PASS\n";

    return (errors == 0) ? 0 : 1;
}
