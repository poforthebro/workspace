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



std::string Expression::to_string() const {
    std::string outString;

    return outString; // Change to appropriate
}


double Expression::evaluate(double x) const{
    double y = 0;

    return y;
}

bool Expression::is_root(double x) const{

    return false; // Update
}

std::ostream& operator<<(std::ostream& os, const Expression& expr){

    return os;
}

Expression* Expression::clone() const{
    Expression* theClone = new Expression();

    return theClone;
}