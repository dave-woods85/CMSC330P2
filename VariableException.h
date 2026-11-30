/*
David Woods
CMSC 330
Project2
Prof Suciu
26 Nov 2026

This file contains the class definition for the VariableException class.
*/

#include <exception>
#include <string>
using namespace std;

class VariableException : public exception {

private:
    string message;

public:
    explicit VariableException(const string& msg) : message(msg) {}

    const char* what() const noexcept override {
        return message.c_str();
    }
};


