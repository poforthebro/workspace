/*********************************************************
 * Class Polynomial member functions implementation       *
 * TNG033: Lab 2                                          *
 **********************************************************/

#include "polynomial.h"
// Might not be needed?
#include <vector>
#include <string>


// ADD implementation of the member functions for class Polynomial
Polynomial::Polynomial(const std::vector<double>& coefficients){
    ;
}
Polynomial::Polynomial(const double& constant){

}
Polynomial::Polynomial(const Polynomial&){

}


Polynomial& Polynomial::operator=(const Polynomial& rhs){

    return *this;
}

Polynomial& Polynomial::operator+=(const Polynomial& rhs){
    
    return *this;
}

Polynomial& Polynomial::operator+(const Polynomial& rhs){
    return *this;
}

double Polynomial::operator[](int i){
    double value = 0;
    return value;
}

std::string Polynomial::to_string(){
    std::string val = "\n";
    return val;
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
