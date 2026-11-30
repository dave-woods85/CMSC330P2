/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the class definition for Quaternary which checks the left expression:
if left expression is less than 0, returns the first expression on the right
if left expression is 0, returns the second expression on the right
otherwise returns the third expression on the right
*/

#include <ios>

class Quaternary: public SubExpression {
public:
    Quaternary(Expression* left, Expression* right, Expression* right2,  Expression* right3)
    : SubExpression(left, right, right2, right3) {
    }
    double evaluate()  {
        if (left->evaluate() < 0) {
            return right->evaluate();
        }
        if (left->evaluate() == 0) {
            return right2->evaluate();
        }
        else {
            return right3->evaluate();
        }
    }
};
