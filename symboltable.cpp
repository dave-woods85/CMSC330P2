/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the body of the functions contained in The SymbolTable class. The insert function
inserts a new variable symbol and its value into the symbol table and the lookUp function returns
that value of the supplied variable symbol name. The clear function will clear the vector list of all elements.

*/

#include <iostream>
#include <string>
#include <vector>

#include "VariableException.h"
using namespace std;

#include "symboltable.h"

void SymbolTable::insert(string variable, double value) {
    // Exception handling for duplicate variables
    try {
        // search the table for the variable
        for (int i = 0; i < elements.size(); i++)
            if (elements[i].variable == variable)
                throw VariableException("Variable already exists.");
    }
    catch (const VariableException& e) {
        cerr << "VariableException: " << e.what() << endl;
    }
    const Symbol& symbol = Symbol(variable, value);
    elements.push_back(symbol);
}

double SymbolTable::lookUp(string variable) const {
    // Exception handling for unassigned variable on the left
    try {
        for (int i = 0; i < elements.size(); i++)
            if (elements[i].variable == variable)
                return elements[i].value;
        throw VariableException("Unassigned variable.");
    }
    catch (const VariableException& e) {
        cerr << "VariableException: " << e.what() << endl;
    }
    return -1;
}
// Added a function to clear the table
void SymbolTable::clear() {
    elements.clear();
}


