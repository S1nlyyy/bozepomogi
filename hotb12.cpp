#include <iostream>
#include <memory>
#include "Calculator.h"

int main() {

    auto calc = std::make_unique<Calculator>();


    calc->loadFromFile();

    int choice;
    while (true) {

        std::cout << "\n1. Calculate\n2. Full History\n3. History by Operator\n4. Clear History\n5. Exit\nChoice: ";


        if (!(std::cin >> choice)) {
            std::cin.clear();
            while (std::cin.get() != '\n');
            continue;
        }

        switch (choice) {
        case 1: {
            Operation op;

            std::cout << "Enter num1, operator (+, -, *, /, ^, r), num2: ";
            std::cin >> op.num1 >> op.opChar >> op.num2;

            op.isValid = true;


            switch (op.opChar) {
            case '+':
                op.result = calc->add(op.num1, op.num2);
                break;
            case '-':
                op.result = calc->subtract(op.num1, op.num2);
                break;
            case '*':
                op.result = calc->multiply(op.num1, op.num2);
                break;
            case '/':
                op.result = calc->divide(op.num1, op.num2, op.isValid);
                break;
            case '^':
                op.result = calc->power(op.num1, op.num2);
                break;
            case 'r':

                op.result = calc->root(op.num1, op.num2, op.isValid);
                break;
            default:
                std::cout << "Unknown operator!\n";
                op.isValid = false;
            }

            if (op.isValid) {
                std::cout << "Result: " << op.result << "\n";
                calc->addToHistory(op);
            }
            break;
        }
        case 2:

            calc->showHistory();
            break;
        case 3: {

            char searchChar;
            std::cout << "Enter operator to filter: ";
            std::cin >> searchChar;
            calc->showHistoryByOperator(searchChar);
            break;
        }
        case 4:

            calc->clearHistory();
            std::cout << "History cleared.\n";
            break;
        case 5:

            return 0;
        default:
            std::cout << "Invalid choice.\n";
        }
    }
    return 0;
}