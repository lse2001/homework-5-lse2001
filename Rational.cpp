//
// Created by Lucas Seitz on 3/25/26.
//

#include "Rational.h"

int Rational::gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void Rational::normalize() {
    int g = gcd(m_numerator, m_denominator);

    m_numerator /= g;
    m_denominator /= g;

    // keep denominator positive
    if (m_denominator < 0) {
        m_numerator *= -1;
        m_denominator *= -1;
    }
}

Rational::Rational() {
    m_numerator = 0;
    m_denominator = 1;
    normalize();
}

Rational::Rational(int n, int d) {
    if (d == 0) {
        m_numerator = 0;
        m_denominator = 1;
    } else {
        m_numerator = n;
        m_denominator = d;
    }
    normalize();
}

int Rational::getNumerator() const {
    return m_numerator;
}

int Rational::getDenominator() const {
    return m_denominator;
}

void Rational::setNumerator(int n) {
    m_numerator = n;
    normalize();
}

void Rational::setDenominator(int d) {
    if (d != 0) {
        m_denominator = d;
        normalize();
    }
}