// CMSC 330 Advanced Programming Languages
// Project 2 Skeleton
// UMGC CITE
// Spring 2023

// This file contains the class definition of the SubExpression class, which is a subclass of Expression.
// Because it does not implement the abstract function evaluate, it is an abstract class. SubExpression
// objects are represented with the left and right subexpressions. The body of its constructor and the
// static (class) function parse are defined in subexpression.cpp. 

class SubExpression: public Expression {
public:
    // Subexpression constructor for the unary operator
    SubExpression(Expression* exp1);
    // Subexpression constructor for the ternary operator
    SubExpression(Expression* condition, Expression* exp1, Expression* exp2);
    //Subexpression constructor for the quaternary operator
    SubExpression(Expression* condition, Expression* exp1, Expression* exp2, Expression* exp3);
    SubExpression(Expression* left, Expression* right);
    static Expression* parse(stringstream& in);
protected: 
    Expression* left;
    Expression* right;
    Expression* condition;
    Expression* exp1;
    Expression* exp2;
    Expression* exp3;
};    