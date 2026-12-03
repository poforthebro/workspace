/*************************
 * Class Logarithm        *
 * TNG033: Lab 2          *
 **************************/

#pragma once

#include <iostream>

#include "expression.h"

class Logarithm : public Expression {
    // ADD CODE
public:
// Constructors
Logarithm();
Logarithm(const Expression& E, const double C1, const double C2, const unsigned int B);
Logarithm(const Logarithm&); // Copy Constructor

// Destructor since we use dynamic memory with E
~Logarithm();


// Assignment operator
Logarithm& operator=(const Logarithm& rhs);

// CHange base of logarithm
void set_base(unsigned int b_prime);

// From Expression.h
std::string to_string() const override; // Different formating with two decimal places, same as polynomial
double evaluate(double d) const override; // Value when x equals d
bool is_root(double d) const override;

Expression* clone() const override;


private:

double c1;
double c2;
unsigned int b;
Expression* E;

};