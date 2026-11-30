/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the class definition for Ternary which checks the left expression:
if left expression is not 0, returns the first expression on the right
if left expression is 0, returns the second expression on the right
*/

#include <ios>

class Ternary: public SubExpression {
public:
    Ternary(Expression* left, Expression* right, Expression* right2): SubExpression(left, right, right2) {
    }
    double evaluate()  {
        if (left->evaluate() == 0) {
            return right2->evaluate();
        }
        else {
            return right->evaluate();
        }
    }
};
