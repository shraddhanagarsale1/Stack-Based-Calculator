#include "PostfixEvaluator.h"
#include <sstream>
#include <stdexcept>
#include <cctype>

// --- Plumbing: already implemented, no need to touch these ---

std::vector<std::string> PostfixEvaluator::tokenize(const std::string& expression) {
    std::vector<std::string> tokens;
    std::istringstream stream(expression);
    std::string token;
    while (stream >> token) {
        tokens.push_back(token);
    }
    return tokens;
}

bool PostfixEvaluator::isOperator(const std::string& token) {
    return token == "+" || token == "-" || token == "*" || token == "/";
}

// --- Core logic: build this yourself ---

double PostfixEvaluator::applyOperator(double a, double b, const std::string& op) {
    // TODO: implement +, -, *, / .
    // Remember: a was pushed BEFORE b, so for "a b -" the result is (a - b),
    // not (b - a). Same order matters for division.
    // Throw std::invalid_argument on division by zero.
    throw std::logic_error("TODO: implement applyOperator");
}

double PostfixEvaluator::evaluate(const std::string& expression) {
    // TODO:
    //  1. tokenize(expression) to get the tokens.
    //  2. Walk through each token:
    //       - if isOperator(token): pop b, then pop a (note the order!),
    //         compute applyOperator(a, b, token), push result.
    //         Guard: if the stack has fewer than 2 elements, throw
    //         std::invalid_argument("not enough operands").
    //       - else: parse the token as a double (std::stod) and push it.
    //  3. After processing all tokens, the stack must have exactly one
    //     element left -- that's your answer. If not, throw
    //     std::invalid_argument("malformed expression").
    std::stack<double> values;
    (void)values; // remove this line once you're using `values` below

    throw std::logic_error("TODO: implement evaluate");
}
