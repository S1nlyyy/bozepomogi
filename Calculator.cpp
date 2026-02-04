#include "Calculator.h"
#include <iostream>
#include <fstream>
#include <cmath>

float Calculator::divide(float a, float b, bool& success) {
    if (b == 0) {
        std::cerr << "Error: Division by zero!\n";
        success = false;
        return 0;
    }
    return a / b;
}

float Calculator::power(float a, float b) { return std::pow(a, b); }

float Calculator::root(float a, float b, bool& success) {
    if (b == 0) {
        std::cerr << "Error: Root degree cannot be zero!\n";
        success = false;
        return 0;
    }
    if (a < 0 && (int)b % 2 == 0) {
        std::cerr << "Error: Even root of a negative number!\n";
        success = false;
        return 0;
    }
    success = true;
    return std::pow(a, 1.0f / b);
}

void Calculator::addToHistory(const Operation& op) {
    history.push_back(op);
    saveToFile();
}

void Calculator::showHistory() const {
    if (history.empty()) {
        std::cout << "History is empty.\n";
        return;
    }
    for (const auto& op : history) op.print();
}

void Calculator::showHistoryByOperator(char opChar) const {
    bool found = false;
    for (const auto& op : history) {
        if (op.opChar == opChar) {
            op.print();
            found = true;
        }
    }
    if (!found) std::cout << "No operations with '" << opChar << "' found.\n";
}

void Calculator::saveToFile() const {
    std::ofstream outFile(filename);
    for (const auto& op : history) {
        outFile << op.num1 << " " << op.opChar << " " << op.num2 << " " << op.result << "\n";
    }
}

void Calculator::loadFromFile() {
    std::ifstream inFile(filename);
    if (!inFile) return;
    Operation op;
    while (inFile >> op.num1 >> op.opChar >> op.num2 >> op.result) {
        op.isValid = true;
        history.push_back(op);
    }
}

void Calculator::clearHistory() {
    history.clear();
    std::remove(filename.c_str());
}