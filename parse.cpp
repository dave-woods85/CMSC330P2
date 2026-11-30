/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the body of the function parseName. That function consumes all alphanumeric
characters, and underscores until the next whitespace and returns the name that those characters form.
*/

#include <iostream>
#include <cctype>
#include <sstream>
#include <string>
using namespace std;

#include "parse.h"

string parseName(stringstream& in) {
    char alnum;
    string name = "";

    in >> ws;
    // Check for invalid variable name starting with underscore
    if (in.peek() == '_') {
        std::cout << "Variable names cannot start with an underscore";
        exit(1);
    }

    // Added additional condition to check for underscore in variable name
    while (isalnum(in.peek()) || in.peek() == '_') {
        in >> alnum;
        name += alnum;
    }
    return name;
}