/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the class definition of the SubExpression class, which is a subclass of Expression.
Because it does not implement the abstract function evaluate, it is an abstract class. SubExpression
objects are represented with the left and right subexpressions. The body of its constructor and the
static (class) function parse are defined in subexpression.cpp.
There are multiple constructors depending on the type of operator.
*/


class SubExpression: public Expression {
public:
    // Subexpression constructor for the unary operator
    SubExpression(Expression* left);
    SubExpression(Expression* left, Expression* right);
    // Subexpression constructor for the ternary operator
    SubExpression(Expression* left, Expression* right, Expression* right2);
    // Subexpression constructor for the quaternary operator
    SubExpression(Expression* left, Expression* right, Expression* right2, Expression* right3);

    static Expression* parse(stringstream& in);
protected: 
    Expression* left;
    Expression* right;
    Expression* right2;
    Expression* right3;
};    