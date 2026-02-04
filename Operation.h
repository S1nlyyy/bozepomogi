#ifndef OPERATION_H
#define OPERATION_H
#include <string>

struct Operation {
    float num1;
    float num2;
    char opChar;
    float result;
    bool isValid;

    void print() const;
    std::string toFileString() const;
};
#endif
