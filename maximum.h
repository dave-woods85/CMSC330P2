/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the class definition for Maximum which returns the greater of the two
expressions, or the right expression if they are equal.
*/

class Maximum: public SubExpression {
public:
    Maximum(Expression* left, Expression* right): SubExpression(left, right) {
    }
    double evaluate()  {
        if (left->evaluate() > right->evaluate()) {
            return left->evaluate();
        }
        return right->evaluate();
    }
};
