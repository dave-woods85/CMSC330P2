/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the class definition for Multiply which takes the left and right expressions
and multiplies them.
*/

class Multiply: public SubExpression {
public:
    Multiply(Expression* left, Expression* right): SubExpression(left, right) {
    }
    double evaluate()  {
        return left->evaluate() * right->evaluate();
    }
};


