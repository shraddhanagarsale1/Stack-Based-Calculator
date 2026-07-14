#include <iostream>
#include "../include/PostfixEvaluator.h"

int main() {
    PostfixEvaluator evaluator;

    std::cout << "Postfix Expression Evaluator\n";
    std::cout << "Enter a space-separated postfix expression (e.g. 3 4 +), or 'quit' to exit.\n";

    std::string line;
    while (true) {
        std::cout << "\n> ";
        if (!std::getline(std::cin, line) || line == "quit") {
            break;
        }
        if (line.empty()) {
            continue;
        }

        try {
            double result = evaluator.evaluate(line);
            std::cout << "= " << result << "\n";
        } catch (const std::exception& e) {
            std::cout << "Error: " << e.what() << "\n";
        }
    }

    return 0;
}
