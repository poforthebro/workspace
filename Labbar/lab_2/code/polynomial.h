/*************************
 * Class Polynomial       *
 * TNG033: Lab 2          *
 **************************/

#pragma once

#include <iostream>
#include<vector>

#include "expression.h"

class Polynomial : public Expression {
    // ADD CODE
    public:
    // Destructor? Should use compiler made one since no heap memory
    ~Polynomial() = default;

    /*   Constructors   */
    explicit Polynomial(const std::vector<double>& coefficients);   // Vector constructor
    Polynomial(const double& constant); // Constructor from a real constant to a polynomial
    Polynomial(const Polynomial&); // Copy Constructor

    Polynomial& operator=(const Polynomial& rhs);
    Polynomial& operator+=(const Polynomial& rhs);
    friend Polynomial operator+(Polynomial lhs, const Polynomial& rhs); // Should work for val + pol or pol + pol
    

    double& operator[](unsigned long i);
    const double& operator[](unsigned long) const; // To allow const objects to use the [] opereator

    
    // From expression.h
    std::string to_string() const override; // Different formating with two decimal places include zeros
    double evaluate(double d) const override; // Value when x equals d
    Expression* clone() const override;

    private:
    std::vector<double> coefficients;



};

/*
 * std::vector should be used to store polinomial's coefficients
 */