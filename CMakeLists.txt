cmake_minimum_required(VERSION 4.4)
project(CMSC330P2)

set(CMAKE_CXX_STANDARD 20)

add_executable(CMSC330P2 project2.cpp operand.cpp parse.cpp subexpression.cpp symboltable.cpp variable.cpp
        multiply.h
        divide.h
        modulo.h
        power.h
        minimum.h
        maximum.h
        average.h
        negate.h
        ternary.h
        quaternary.h
        VariableException.h
        VariableException.cpp)
