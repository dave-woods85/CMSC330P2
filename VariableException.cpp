/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the body of the VariableException class. This exception covers
issues with a variable such as a duplicate or unassigned.
*/

#include <exception>
#include <string>
using namespace std;

class VariableException : public exception {
    string message;

public:
    // constructor for a VariableException
    explicit VariableException(const string& msg) : message(msg){}

    // Override for the what() function in exception
    const char* what() const noexcept override {
        return message.c_str();
    }
};
