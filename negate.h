/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the class definition for Negate which swaps the sign of the expression.
*/

class Negate: public SubExpression {
public:
    Negate(Expression* left): SubExpression(left) {
    }
    double evaluate()  {
        return left->evaluate() * -1.0;
    }
};
