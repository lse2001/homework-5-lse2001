//
// Created by Lucas Seitz on 3/25/26.
//

#include <iostream>
#ifndef RATIONAL_H
#define RATIONAL_H


class Rational {
private:
    int m_numerator = 0;
    int m_denominator = 1;

    //helper functions
    static int gcd(int a, int b);

    //static methods don't depend on instance
    //in python this would be a method without the "self" parameter

    void normalize();


public:
    //constructors
    Rational(); //default constructor
    Rational(int n, int d);

    //getters
    int getNumerator() const;
    int getDenominator() const;

    //setters
    void setNumerator(int n);
    void setDenominator(int d);

    //operator methods
    Rational operator+(const Rational& rhs) const;
    Rational operator*(const Rational& rhs) const;

    bool operator<(const Rational& rhs) const;

    Rational& operator+=(const Rational& rhs); //avoids copies and returns modified object itself

    // non-member operator (LHS is int); declared friend so it can access private members in implementation
    friend Rational operator+(int lhs, const Rational& rhs);

    //again friend for direct access to private members, we need this when we implement in Rational.cpp
    friend std::ostream& operator<<(std::ostream& os, const Rational& r);
};


#endif //RATIONAL_H
