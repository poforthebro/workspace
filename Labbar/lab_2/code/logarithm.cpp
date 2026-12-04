/*********************************************************
 * Class Logarithm member functions implementation        *
 * TNG033: Lab 2                                          *
 **********************************************************/

#include "logarithm.h"
#include "polynomial.h"

// ADD implementation of the member functions for class Logarithm

Logarithm::Logarithm() : Expression(), c1{0}, c2{1}, b{2}, E { nullptr }
{	
    Expression* ptr = new Polynomial(std::vector{0.0, 1.0});
    E = ptr;

}

Logarithm::Logarithm(const Expression& e, const double C1, const double C2, const unsigned int B) 
: Expression(), c1{C1}, c2{C2}, b{B}, E{e.clone()} {    }

 // Copy Constructor
Logarithm::Logarithm(const Logarithm& other)
    : Expression(), c1{other.c1}, c2{other.c2}, b{other.b}, E{other.E->clone()} {}

// Destructor since we use dynamic memory with E
 Logarithm::~Logarithm(){ 
    delete E;
 }

// Assignment operator
Logarithm& Logarithm::operator=(const Logarithm& rhs) { 
    this->c1 = rhs.c1;
    this->c2 = rhs.c2;
    this->b = rhs.b;
    this->E = rhs.E->clone();
    
	return *this; 
}

// CHange base of logarithm
void Logarithm::set_base(unsigned int b_prime){ 
    b = b_prime; 
}

// Different formating with two decimal places, same as polynomial
std::string Logarithm::to_string() const { 
	return "\n"; 
} 


Expression* Logarithm::clone() const{ 
	Logarithm* ptr = new Logarithm();
	return ptr; 
}



// Value when x equals d
double Logarithm::evaluate(double d) const{ return 0.0; } 