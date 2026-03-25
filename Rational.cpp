//
// Created by Lucas Seitz on 3/25/26.
//

#include "Rational.h"

//helper functions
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

//contructors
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

//getters
int Rational::getNumerator() const {
    return m_numerator;
}

int Rational::getDenominator() const {
    return m_denominator;
}

//setters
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


//operator methods
//adds two Rational numbers and returns a new reduced result
Rational Rational::operator+(const Rational& rhs) const {
    int n = m_numerator * rhs.m_denominator +
            rhs.m_numerator * m_denominator;

    int d = m_denominator * rhs.m_denominator;

    return Rational(n, d);
}

//multiplies two Rational numbers and returns a new reduced result
Rational Rational::operator*(const Rational& rhs) const {
    return Rational(
        m_numerator * rhs.m_numerator,
        m_denominator * rhs.m_denominator
    );
}

//compares two Rational numbers by cross-multiplying
bool Rational::operator<(const Rational& rhs) const {
    return m_numerator * rhs.m_denominator <
           rhs.m_numerator * m_denominator;
}

//adds rhs to this Rational and updates the current object
Rational& Rational::operator+=(const Rational& rhs) {
    m_numerator = m_numerator * rhs.m_denominator +
                  rhs.m_numerator * m_denominator;

    m_denominator = m_denominator * rhs.m_denominator;

    normalize();
    return *this;
}

//adds an integer to a Rational (int on LHS) and returns a new Rational
Rational operator+(int lhs, const Rational& rhs) {
    return Rational(
        lhs * rhs.m_denominator + rhs.m_numerator,
        rhs.m_denominator
    );
}

//outputs the Rational to a stream; prints as integer if denominator is 1, otherwise as numerator/denominator
std::ostream& operator<<(std::ostream& os, const Rational& r) {
    if (r.m_denominator == 1) {
        os << r.m_numerator;
    } else {
        os << r.m_numerator << "/" << r.m_denominator;
    }
    return os;
}