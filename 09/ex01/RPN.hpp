#ifndef BITCOIN_EXCHANGE_HPP
# define BITCOIN_EXCHANGE_HPP
# include <iostream>
# include <stack>

class RPN {
public:
	RPN(void);
	~RPN(void);
	RPN(const RPN& other);
	RPN& operator=(const RPN& other);
	int evaluatePRN(const std::string& question);

private:
    bool isOperator(char c);
    int performOperation(int a, int b, char op);
};

#endif