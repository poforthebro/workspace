/*********************************************************
 * Class Expression member functions implementation       *
 * TNG033: Lab 2                                          *
 **********************************************************/

#include <cmath>

#include "expression.h"

// Initialize the counter of the total number of existing Expressions
std::size_t Expression::count_expressions = 0;

/*
 *  Return number of existing instances of class Expression
 *  Used only for debug purposes
 */
std::size_t Expression::get_count_expressions() {
    return Expression::count_expressions;
}

/* ************************* */
std::ostream& operator<<(std::ostream& os, const Expression& expr){
    std::string output = expr.to_string();
    os << output;
    return os;
}

// This function is the same for all derived classes since it utilizes the overloaded function evaluate
bool Expression::is_root(double d) const {
    double Epsilon = 1.0e-6;
    if(std::abs(evaluate(d)) < Epsilon) {
        return true;
    }
    return false;
}
