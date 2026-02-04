#ifndef CALCULATOR_H
#define CALCULATOR_H

#include <vector>
#include <string>
#include <memory>
#include "Operation.h"

class Calculator {
private:
    std::vector<Operation> history;
    const std::string filename = "history.txt";

public:
    float add(float a, float b) { return a + b; }
    float subtract(float a, float b) { return a - b; }
    float multiply(float a, float b) { return a * b; }
    float divide(float a, float b, bool& success);
    float power(float a, float b);


    float root(float a, float b, bool& success);

    void addToHistory(const Operation& op);
    void showHistory() const;
    void showHistoryByOperator(char opChar) const;
    void clearHistory();

    void saveToFile() const;
    void loadFromFile();
};
#endif