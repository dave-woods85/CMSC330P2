/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the class definition for Power which takes left expression to the power
of the right expression.
*/
#include <cmath>

class Power: public SubExpression {
public:
    Power(Expression* left, Expression* right): SubExpression(left, right) {
    }
    double evaluate()  {
        return std:: pow(left->evaluate(), right->evaluate());
    }
};
