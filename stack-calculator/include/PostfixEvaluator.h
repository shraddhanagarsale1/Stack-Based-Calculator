#ifndef POSTFIX_EVALUATOR_H
#define POSTFIX_EVALUATOR_H

#include <string>
#include <stack>
#include <vector>

/**
 * Evaluates postfix (Reverse Polish Notation) arithmetic expressions
 * using a stack, e.g. "3 4 +" -> 7, "5 1 2 + 4 * + 3 -" -> 14.
 *
 * Time complexity: O(n) -- one pass over the tokens.
 * Space complexity: O(n) -- worst case, the stack holds all operands
 * (e.g. an expression that's all numbers before any operator).
 */
class PostfixEvaluator {
public:
    /**
     * Evaluate a postfix expression given as space-separated tokens,
     * e.g. "3 4 + 2 *".
     *
     * TODO:
     *  1. Split the expression into tokens (by whitespace).
     *  2. For each token:
     *       - if it's a number, push it onto the stack.
     *       - if it's an operator (+, -, *, /), pop the top two values,
     *         apply the operator, and push the result back.
     *         Careful with order for - and / : the second-popped value
     *         is the left operand.
     *  3. At the end, the stack should have exactly one value -- that's
     *     the answer. If it doesn't, the expression was malformed.
     *
     * Throw std::invalid_argument for malformed expressions
     * (e.g. division by zero, too few operands, unknown token).
     */
    double evaluate(const std::string& expression);

private:
    std::vector<std::string> tokenize(const std::string& expression);
    bool isOperator(const std::string& token);
    double applyOperator(double a, double b, const std::string& op);
};

#endif // POSTFIX_EVALUATOR_H
