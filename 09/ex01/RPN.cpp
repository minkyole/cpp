#include "RPN.hpp"

RPN::RPN(void)
{
    ;
}

RPN::~RPN(void)
{
    ;
}

RPN::RPN(const RPN& other)
{
    (void) other;
}

RPN& RPN::operator=(const RPN& other)
{
    (void) other;
    return *this;
}

bool RPN::isOperator(char c)
{
    return c == '+' || c == '-' || c == '*' || c == '/';
}

int RPN::performOperation(int a, int b, char op)
{
    switch (op)
    {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': 
            if (b == 0)
                throw std::runtime_error("Error: division by zero");
            return a / b;
        default:
            throw std::runtime_error("Error: invalid operator");
    }
}

int RPN::evaluatePRN(const std::string& question)
{
    std::stack<int> stack;

    for (std::string::const_iterator it = question.begin(); it != question.end(); ++it) {
        char c = *it;

        if (std::isspace(c))
            continue;
        if (std::isdigit(c))
            stack.push(c - '0');
        else if (isOperator(c))
        {
            if (stack.size() < 2)
                throw std::runtime_error("Error: invalid expression");
            int b = stack.top();
            stack.pop();
            int a = stack.top();
            stack.pop();
            int result = performOperation(a, b, c);
            stack.push(result);
        }
        else
            throw std::runtime_error("Error: invalid character in expression");
    }
    if (stack.size() != 1)
        throw std::runtime_error("Error: invalid expression");
    return stack.top();
}