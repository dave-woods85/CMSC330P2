/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the class definition for Negate which swaps the sign of the expression.
*/

// TODO: Figure out how to evaluate the single expression
class Negate: public SubExpression {
public:
    Negate(Expression* left, Expression* right): SubExpression(left, right) {
    }
    double evaluate()  {
        if (left->evaluate() < right->evaluate()) {
            return left->evaluate();
        }
        return right->evaluate();
    }
};
