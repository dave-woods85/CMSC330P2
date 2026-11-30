/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the main function for the project 2 skeleton. It reads an input file named input.txt
that contains one statement that includes an expression following by a sequence of variable assignments.
It parses each statement and then evaluates it.
*/

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "VariableException.h"
using namespace std;

#include "expression.h"
#include "subexpression.h"
#include "symboltable.h"
#include "parse.h"

SymbolTable symbolTable;

void parseAssignments(stringstream& in);

int main() {
	const int SIZE = 256;
	Expression* expression;
    char paren, comma, line[SIZE];
 
	ifstream fin;
	fin = ifstream("input.txt");
	if (!(fin.is_open())) {
		cout << "File did not open" << endl;
		// replaces system("pause"); because MacOS
		// std::cin.get();
		return 1;
	}
	while (true) {
        fin.getline(line, SIZE);
		if (!fin)
			break;
		stringstream in(line, ios_base::in); 
		in >> paren;
		// cout << line << " ";
		try {
			expression = SubExpression::parse(in);
			in >> comma;
			parseAssignments(in);
			double result = expression->evaluate();
			cout << "Value = " << result << endl;
			// Clears the symbol table at the end of the current line
			symbolTable.clear();
		}
		catch (string message) {
			cout << message << endl;
		}
	}
	return 0;
}

void parseAssignments(stringstream& in) {
	char assignop, delimiter;
    string variable;
	// Change value type to accept floats
    double value;
    do {
        variable = parseName(in);
    	// try-catch block for unassigned operator on the right
    	try {
    		in >> ws >> assignop >> value >> delimiter;
    		if (assignop != '=') {
    			throw VariableException("Unassigned variable.");
    		}
    	}
    	catch (const VariableException& e) {

    		cerr << "VariableException: " << e.what() << endl;
    	}
        symbolTable.insert(variable, value);
    }
    while (delimiter == ',');
}
   
