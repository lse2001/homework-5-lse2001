//
// Created by Lucas Seitz on 3/25/26.
//

#include <iostream>
#include "Rational.h"

int main() {
    // construct
    Rational r1(2, 3);
    Rational r2(5, 4);
    Rational r3(10, 1);

    // print r1, r2, r3
    std::cout << r1 << std::endl;
    std::cout << r2 << std::endl;
    std::cout << r3 << std::endl;

    // r1 + r2
    std::cout << (r1 + r2) << std::endl;

    // r1 * r2
    std::cout << (r1 * r2) << std::endl;

    // 5 + r3
    std::cout << (5 + r3) << std::endl;

    // r1 += 1/3
    r1 += Rational(1, 3);

    // print updated r1
    std::cout << r1 << std::endl;

    // comparison
    if (r1 < r2) {
        std::cout << "yes" << std::endl;
    } else {
        std::cout << "no" << std::endl;
    }

    return 0;
}