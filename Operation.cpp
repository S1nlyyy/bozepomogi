#include "Operation.h"
#include <iostream>

void Operation::print() const {
    if (isValid) {
        std::cout << num1 << " " << opChar << " " << num2 << " = " << result << std::endl;
    }
}