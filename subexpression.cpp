/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the body of the functions contained in The SubExpression class, which includes
the constructor that initializes the left and right subexpressions and the static function parse
parses the subexpression. Operators included: +, -, *, /, %, ^, <, >, &, ~.
*/

#include <iostream>
#include <sstream>
using namespace std;

#include "expression.h"
#include "subexpression.h"
#include "operand.h"
#include "plus.h"
#include "minus.h"
#include "multiply.h"
#include "divide.h"
#include "modulo.h"
#include "power.h"
#include "minimum.h"
#include "maximum.h"
#include "average.h"
#include "negate.h"

SubExpression::SubExpression(Expression* left, Expression* right) {
    this->left = left;
    this->right = right;
}

Expression* SubExpression::parse(stringstream& in) {
    Expression* left;
    Expression* right;
    // Add the additional expression types
    Expression* exp1;
    Expression* exp2;
    Expression* exp3;
    Expression* condition;
    char operation, paren;
    
    left = Operand::parse(in);
    in >> operation;
    right = Operand::parse(in);
    in >> paren;
    switch (operation) {
        case '+':
            return new Plus(left, right);
        case '-':
            return new Minus(left, right);
    // Created the rest of the operator cases for the additional operators
        case '*':
            return new Multiply(left, right);
        case '/':
            return new Divide(left, right);
        case '%':
            return new Modulo(left, right);
        case '^':
            return new Power(left, right);
        case '<':
            return new Minimum(left, right);
        case '>':
            return new Maximum(left, right);
        case '&':
            return new Average(left, right);
        case '~':
            return new Negate(left, right);

    }
    return 0;
}
        