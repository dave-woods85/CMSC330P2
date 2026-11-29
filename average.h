/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the class definition for Average which returns the average of the
two expressions
*/

class Average: public SubExpression {
public:
    Average(Expression* left, Expression* right): SubExpression(left, right) {
    }
    double evaluate()  {
        return ((left->evaluate() + right->evaluate()) / 2.0);
    }
};
