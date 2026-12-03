/*********************************************************
 * Class Logarithm member functions implementation        *
 * TNG033: Lab 2                                          *
 **********************************************************/

#include "logarithm.h"
#include "polynomial.h"

// ADD implementation of the member functions for class Logarithm

Logarithm::Logarithm(){   
}

Logarithm::Logarithm(const Expression& E, const double C1, const double C2, const unsigned int B){   
}

 // Copy Constructor
Logarithm::Logarithm(const Logarithm&){   
}

// Destructor since we use dynamic memory with E
Logarithm::~Logarithm(){

}

// Assignment operator
Logarithm& Logarithm::operator=(const Logarithm& rhs){

}

// CHange base of logarithm
void Logarithm::set_base(unsigned int b_prime){

}

// Different formating with two decimal places, same as polynomial
std::string Logarithm::to_string() const{

} 


Expression* Logarithm::clone() const{

}



// Value when x equals d
double Logarithm::evaluate(double d) const{

} 
bool Logarithm::is_root(double d) const{

}