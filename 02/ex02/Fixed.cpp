#include "Fixed.hpp"

Fixed::Fixed()
{
	std::cout << "Default constructor called\n";
	this->value = 0;
}

Fixed::Fixed(const Fixed& fixed)
{
	std::cout << "Copy constructor called\n";
	*this = fixed;
}

Fixed::Fixed(const int value)
{
	std::cout << "Int constructor called\n";
	this->value = value << this->fractional_bits;
}

Fixed::Fixed(const float value)
{
	std::cout << "Float constructor called\n";
	this->value = roundf(value * (1 << this->fractional_bits));
}

Fixed& Fixed::operator=(const Fixed& fixed)
{
	std::cout << "Copy assignment operator called\n";
	this->value = fixed.getRawBits();
	return (*this);
}

Fixed::~Fixed()
{
	std::cout << "Destructor called\n";
}

int		Fixed::getRawBits(void) const
{
	return(this->value);
}

void	Fixed::setRawBits(int const raw)
{
	value = raw;
}

float	Fixed::toFloat(void) const
{
	return (static_cast<float>(this->value) / (1 << this->fractional_bits));
}

int		Fixed::toInt(void) const
{
	return (this->value >> this->fractional_bits);
}

bool	Fixed::operator==(const Fixed& fixed) const
{
	return (this->getRawBits() == fixed.getRawBits());
}

bool	Fixed::operator!=(const Fixed& fixed) const
{
	return (this->getRawBits() != fixed.getRawBits());
}

bool	Fixed::operator>=(const Fixed& fixed) const
{
	return (this->getRawBits() >= fixed.getRawBits());
}

bool	Fixed::operator<=(const Fixed& fixed) const
{
	return (this->getRawBits() <= fixed.getRawBits());
}

bool	Fixed::operator>(const Fixed& fixed) const
{
	return (this->getRawBits() > fixed.getRawBits());
}

bool	Fixed::operator<(const Fixed& fixed) const
{
	return (this->getRawBits() < fixed.getRawBits());
}

Fixed	Fixed::operator+(const Fixed& fixed) const
{
	Fixed	result(this->toFloat() + fixed.toFloat());
	return (result);
}

Fixed	Fixed::operator-(const Fixed& fixed) const
{
	Fixed	result(this->toFloat() - fixed.toFloat());
	return (result);
}
Fixed	Fixed::operator*(const Fixed& fixed) const
{
	Fixed	result(this->toFloat() * fixed.toFloat());
	return (result);
}

Fixed	Fixed::operator/(const Fixed& fixed) const
{
	Fixed	result(this->toFloat() / fixed.toFloat());
	return (result);
}

Fixed&	Fixed::operator++()
{
	this->value++;
	return(*this);
}

Fixed	Fixed::operator++(int)
{
	Fixed	temp(*this);
	this->value++;
	return (temp);
}

Fixed&	Fixed::operator--()
{
	this->value--;
	return(*this);
}

Fixed	Fixed::operator--(int)
{
	Fixed	temp(*this);
	this->value--;
	return (temp);
}

Fixed&	Fixed::min(Fixed &fixed1, Fixed &fixed2)
{
	if (fixed1 < fixed2)
		return (fixed1);
	else
		return (fixed2);
}

const Fixed&	Fixed::min(Fixed const &fixed1, Fixed const &fixed2)
{
	if (fixed1 < fixed2)
		return (fixed1);
	else
		return (fixed2);
}

Fixed&	Fixed::max(Fixed &fixed1, Fixed &fixed2)
{
	if (fixed1 > fixed2)
		return (fixed1);
	else
		return (fixed2);
}

const Fixed&	Fixed::max(Fixed const &fixed1, Fixed const &fixed2)
{
	if (fixed1 > fixed2)
		return (fixed1);
	else
		return (fixed2);
}

std::ostream& operator<<(std::ostream& os, const Fixed& fixed)
{
	os << fixed.toFloat();
	return (os);
}