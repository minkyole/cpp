#ifndef FIXED_H
# define FIXED_H
#include <iostream>
#include <cmath>

class Fixed
{
public:
	Fixed();
	Fixed(const int value);
	Fixed(const float value);
	Fixed(const Fixed& fixed);
	Fixed&	operator=(const Fixed& fixed);
	bool	operator==(const Fixed& fixed) const;
	bool	operator!=(const Fixed& fixed) const;
	bool	operator>=(const Fixed& fixed) const;
	bool	operator<=(const Fixed& fixed) const;
	bool	operator>(const Fixed& fixed) const;
	bool	operator<(const Fixed& fixed) const;
	Fixed	operator+(const Fixed& fixed) const;
	Fixed	operator-(const Fixed& fixed) const;
	Fixed	operator*(const Fixed& fixed) const;
	Fixed	operator/(const Fixed& fixed) const;
	Fixed&	operator++();
	Fixed	operator++(int);
	Fixed&	operator--();
	Fixed	operator--(int);
	~Fixed();
	int					getRawBits(void) const;
	void				setRawBits(int const raw);
	float				toFloat(void) const;
	int					toInt(void) const;
	static Fixed&		min(Fixed &fixed1, Fixed &fixed2);
	static const Fixed&	min(Fixed const &fixed1, Fixed const &fixed2);
	static Fixed&		max(Fixed &fixed1, Fixed &fixed2);
	static const Fixed&	max(Fixed const &fixed1, Fixed const &fixed2);

private:
	int value;
	static const int fractional_bits = 8;
};

std::ostream& operator<<(std::ostream& os, const Fixed& fixed);

#endif