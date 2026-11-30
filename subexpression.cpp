/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the body of the functions contained in The SubExpression class, which includes
the constructor that initializes the left and right subexpressions and the static function parse
parses the subexpression. Operators included: +, -, *, /, %, ^, <, >, &, ~, ?, #.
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
#include "ternary.h"
#include "quaternary.h"

// TODO: Figure out how to clear variable values after they are used
// New constructor for unary
SubExpression::SubExpression(Expression* left) {
    this->left = left;
}

//Shared constructor for binary with new operators
SubExpression::SubExpression(Expression* left, Expression* right) {
    this->left = left;
    this->right = right;
}

// New constructor for ternary
SubExpression::SubExpression(Expression* left, Expression* right, Expression* right2) {
    this->left = left;
    this->right = right;
    this->right2 = right2;
}

// New constructor for quaternary
SubExpression::SubExpression(Expression* left, Expression* right, Expression* right2, Expression* right3) {
    this->left = left;
    this->right = right;
    this->right2 = right2;
    this->right3 = right3;
}

Expression* SubExpression::parse(stringstream& in) {
    Expression* left;
    Expression* right;
    // Add the additional expression types
    Expression* right2;
    Expression* right3;
    char operation, paren;
    
    left = Operand::parse(in);
    in >> operation;
    right = Operand::parse(in);
    if (operation == '?') {
        right2 = Operand::parse(in);
    }
    if (operation == '#') {
        right2 = Operand::parse(in);
        right3 = Operand::parse(in);
    }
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
            return new Negate(left);
        case '?':
            return new Ternary(left, right, right2);
        case '#':
            return new Quaternary(left, right, right2, right3);

    }
    return 0;
}
        