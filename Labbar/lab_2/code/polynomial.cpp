/*********************************************************
 * Class Polynomial member functions implementation       *
 * TNG033: Lab 2                                          *
 **********************************************************/

#include "polynomial.h"
// Might not be needed?
#include <vector>
#include <string>


// ADD implementation of the member functions for class Polynomial
Polynomial::Polynomial(const std::vector<double>& coefficients_vector)
: Expression(), coefficients(coefficients_vector)
{   } // Done


Polynomial::Polynomial(const double& constant)
: Expression(), coefficients({constant})
{   }

Polynomial::Polynomial(const Polynomial& other)
: Expression(), coefficients({other.coefficients})
{   }


Polynomial& Polynomial::operator=(const Polynomial& rhs){
    Polynomial newPoly(rhs.coefficients);
    return *this;
}

Polynomial& Polynomial::operator+=(const Polynomial& rhs){
    
}

Polynomial& operator+(Polynomial lhs, const Polynomial& rhs){
    
}

double& Polynomial::operator[](int i){
    
}
// To allow const objects to use the [] opereator
const double& Polynomial::operator[](int i) const{

} 
    

std::string Polynomial::to_string() const{
    
}
// Value when x equals d
double Polynomial::evaluate(double x) const{

} 

bool Polynomial::is_root(double x) const{

}



    Expression* Polynomial::clone() const {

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
