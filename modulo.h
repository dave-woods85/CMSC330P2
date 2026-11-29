/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the class definition for Modulo which takes the left and right expressions
and divides them, but gives just the remainder.
*/
#include <cmath>

class Modulo: public SubExpression {
public:
    Modulo(Expression* left, Expression* right): SubExpression(left, right) {
    }
    double evaluate()  {
        return std::fmod(left->evaluate(), right->evaluate());
    }
};
