/*********************************************************
 * Class Polynomial member functions implementation       *
 * TNG033: Lab 2                                          *
 **********************************************************/

#include "polynomial.h"
// Might not be needed?
#include <vector>
#include <string>


// ADD implementation of the member functions for class Polynomial

// Constructor from 
Polynomial::Polynomial(const std::vector<double>& coefficients_vector)
: Expression(), coefficients(coefficients_vector)
{   } 

// Constructor from constant
Polynomial::Polynomial(const double& constant)
: Expression(), coefficients({constant})
{   }

// Copy constructor
Polynomial::Polynomial(const Polynomial& other)
: Expression(), coefficients({other.coefficients})
{   }

// Assignment operator
Polynomial& Polynomial::operator=(const Polynomial& rhs){
    // Just check it isnt self assignment
    if(this != &rhs) {
        this->coefficients = rhs.coefficients;
    }
   return *this;
}


// Addition equals operator
Polynomial& Polynomial::operator+=(const Polynomial& rhs){
    unsigned long size_right = std::size(rhs.coefficients);
    unsigned long size_left = std::size(coefficients);
    unsigned long difference = size_right - size_left; // Positive if right is bigger

    // Loop through all values in the vector that are within the size of both vectors
    for(unsigned long i = 0; i < size_left && i < size_right; i++) {
        coefficients[i] = coefficients[i] + rhs.coefficients[i];
    }

    // If the right is bigger we add the last values to the left using pushback
    if(difference > 0) {
        for(unsigned long j = size_left; j < size_right; j++) {
            coefficients.push_back(rhs.coefficients[j]);
        }
    }
    
    return *this;
}


// Since  lhs is passed by value it is a new copy that we can use. Using lhs += rhs we get the desired value and return the lhs
Polynomial operator+(Polynomial lhs, const Polynomial& rhs){
    lhs += rhs;
    return lhs;
}

double& Polynomial::operator[](int i){
    return coefficients[i]; // Fixes double& reference automatically
}

// To allow const objects to use the [] opereator
const double& Polynomial::operator[](int i) const{
    return coefficients[i]; // Fixes double& reference automatically
} 
    

std::string Polynomial::to_string() const{
    // Check that not empty
    if(coefficients.empty()) {
        return "Empty \n";
    }

    unsigned long order = std::size(coefficients);
    std::string newString = std::format("{:.2f}", coefficients[0]);

    for(unsigned long i = 1; i < order; i++) {
        if(coefficients[i] >= 0) {
            newString += std::format(" + {:.2f} * X^{}", coefficients[i], i);
        } else {
            newString += std::format(" - {:.2f} * X^{}", std::abs(coefficients[i]), i);
        }
        
    }

    return newString;
}
// Value when x equals d
    // 2 + 3*d^2 + 4*d^3
double Polynomial::evaluate(double d) const{
    unsigned long order = std::size(coefficients);
    double sum = 0;

    // For every coefficient add it times d^i to sum
    for(unsigned long i = 0; i < order; i++) {
        sum += coefficients[i] * std::pow(d, i);
    }

    return sum;
} 

// d is a root if evaluate(d) = 0;
bool Polynomial::is_root(double d) const{
    double epsilon = 1e-6;
    if(evaluate(d) < epsilon) {
        return true;
    }
    return false;
}



// We create a new Polynomial using the copy constructor. Return ptr to new polynomial
Expression* Polynomial::clone() const {
    return new Polynomial{*this};
}


/*
// Feel free to adapt this snippet to produce a textual representation of a Polynomial
// If it's not useful, you may ignore or remove it
std::vector<double> V = {9, 8.6, 0, 0, -10, 1, -1};
std::string result = std::format("{:.2f}", V[0]);

for (int i = 1; i < std::ssize(V); i++) {
    char sign = V[i] < 0.0 ? '-' : '+';
    result += std::format(" {} {:.2f} * X^{}", sign, std::abs(V[i]), i);
}
*/
