#include "Fixed.hpp"
#include <iostream>

int main( void ) {
	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;

	std::cout << b << std::endl;

	std::cout << Fixed::max( a, b ) << std::endl;

	// Fixed c;
	// c = b;
	// std::cout << (a < b) << '\n';
	// std::cout << (a > b) << '\n';
	// std::cout << (b <= c) << '\n';
	// std::cout << (b >= c) << '\n';
	// std::cout << (b == c) << '\n';
	// std::cout << (b != c) << '\n';
	// std::cout << (b + c) << '\n';
	// std::cout << (b - c) << '\n';
	// std::cout << (b * c) << '\n';
	// std::cout << (b / c) << '\n';

	return 0;
}