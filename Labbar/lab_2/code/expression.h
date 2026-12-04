/*************************
 * Class Expression       *
 * TNG033: Lab 2          *
 **************************/

#pragma once

#include <iostream>
#include <string>

constexpr double epsilon = 1.0e-5;

class Expression {
public:
    // Destructor
    virtual ~Expression() { --count_expressions; }

    // ADD OTHER MEMBER FUNCTIONS
    /*********************************************************/
    virtual std::string to_string() const = 0; // Makes an expression an abstract class
    virtual double evaluate(double d) const = 0; // Value when x equals d
    virtual Expression* clone() const = 0;

    
   
    bool is_root(double d) const; // The same for all derived classes

    friend std::ostream& operator<<(std::ostream& os, const Expression& expr);


    /*********************************************************/

    /*
     *  Return number of existing instances of class Expression
     *  Used only for debug purposes
     */
    static std::size_t get_count_expressions();

protected:
    // Default constructor
    Expression() { ++count_expressions; }

    // Copy constructor
    Expression(const Expression&) { ++count_expressions; }

    /*
     * Total number of existing expressions -- only to help to detect bugs in the code
     * Your code cannot manipulate this variable
     */
    Expression& operator=(const Expression& rhs) =
        default;  // Make sure that assignment between expressions are not possible since expression
    // is a pure abstract class.
    static std::size_t count_expressions;
};