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
Logarithm& Logarithm::operator=(Logarithm rhs) { 
    /*
    Expression::operator=(rhs);
    Logarithm* ptr = new Logarithm(rhs);
    return *ptr;
    */
    // what did we do wrong here, the modification of this never happens, we need to modify the
    // current object with the copy and swap idiom, swap all the attributes with the rhs object , just like lab 1
    std::swap(c1, rhs.c1);
    std::swap(c2, rhs.c2);
    std::swap(b, rhs.b);
    std::swap(E, rhs.E);
    return *this;
}

// CHange base of logarithm
void Logarithm::set_base(unsigned int b_prime){ 
    b = b_prime; 
}

// Different formating with two decimal places, same as polynomial
std::string Logarithm::to_string() const { 

    std::string logstring = std::format("{:.2f}",c1);
    if (c2 < 0) {
        logstring += std::format(" - {:.2f}", std::abs(c2));
    }
    else
    {
        logstring += std::format(" + {:.2f}", c2);
    }
    logstring += std::format(" * Log_{}( ", b);
    logstring += E->to_string();
    logstring += " )";

    return logstring;
} 


Expression* Logarithm::clone() const{ 
	Logarithm* ptr = new Logarithm(*this);
	return ptr; 
}



// Value when x equals d
double Logarithm::evaluate(double d) const{
    double defnotsum = 0;
    defnotsum = c1;
    double logforbase = std::log(E->evaluate(d)) / std::log(b);
    defnotsum += c2 * logforbase;
    return defnotsum;

} 