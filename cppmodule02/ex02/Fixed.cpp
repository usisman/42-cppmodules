#include "Fixed.hpp"

Fixed::Fixed(void) : nbvalue(0)
{
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &fixed)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = fixed;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

Fixed   &Fixed::operator=(const Fixed &fixed)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &fixed)
    {
        this->nbvalue = fixed.getRawBits();
    }
    return (*this);
}

int	Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return (this->nbvalue);
}

void	Fixed::setRawBits(const int raw)
{
    std::cout << "setRawBits member function called" << std::endl;
    this->nbvalue = raw;
}

Fixed::Fixed(const int n) : nbvalue(n << fracbits)
{
	std::cout << "Int constructor called" << std::endl;
	return ;
}

Fixed::Fixed(const float f) : nbvalue((int)roundf(f * (1 << fracbits)))
{
	std::cout << "Float constructor called" << std::endl;
	return ;
}

int	Fixed::toInt(void) const
{
	return ((int)(roundf((float)nbvalue / (1 << fracbits))));
}

float	Fixed::toFloat(void) const
{
	return ((float)nbvalue / (1 << fracbits));
}

std::ostream	&operator<<(std::ostream &o, const Fixed &fixed)
{
	o << fixed.toFloat();
	return (o);
}

bool	Fixed::operator>(const Fixed &fixed) const
{
	return (this->nbvalue > fixed.nbvalue);
}

bool	Fixed::operator<(const Fixed &fixed) const
{
	return (this->nbvalue < fixed.nbvalue);
}

bool	Fixed::operator>=(const Fixed &fixed) const
{
	return (this->nbvalue >= fixed.nbvalue);
}

bool	Fixed::operator<=(const Fixed &fixed) const
{
	return (this->nbvalue <= fixed.nbvalue);
}

bool	Fixed::operator==(const Fixed &fixed) const
{
	return (this->nbvalue == fixed.nbvalue);
}

bool	Fixed::operator!=(const Fixed &fixed) const
{
	return (this->nbvalue != fixed.nbvalue);
}

Fixed	Fixed::operator+(const Fixed &fixed) const
{
	return (Fixed(this->toFloat() + fixed.toFloat()));
}

Fixed	Fixed::operator-(const Fixed &fixed) const
{
	return (Fixed(this->toFloat() - fixed.toFloat()));
}

Fixed	Fixed::operator*(const Fixed &fixed) const
{
	return (Fixed(this->toFloat() * fixed.toFloat()));
}

Fixed	Fixed::operator/(const Fixed &fixed) const
{
	return (Fixed(this->toFloat() / fixed.toFloat()));
}

Fixed &Fixed::operator++()
{
    this->nbvalue++;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed temp = *this;
    this->nbvalue++;
    return temp;
}

Fixed &Fixed::operator--()
{
    this->nbvalue--;
    return *this;
}

Fixed Fixed::operator--(int) 
{
    Fixed temp = *this;
    this->nbvalue--;
    return temp;
}

Fixed	&Fixed::min(Fixed &fixed1, Fixed &fixed2)
{
	if (fixed1 <= fixed2)
		return (fixed1);
	return (fixed2);
}

Fixed	&Fixed::max(Fixed &fixed1, Fixed &fixed2)
{
	if (fixed1 >= fixed2)
		return (fixed1);
	return (fixed2);
}

const Fixed	&Fixed::min(const Fixed &fixed1, const Fixed &fixed2)
{
	if (fixed1 <= fixed2)
		return (fixed1);
	return (fixed2);
}

const Fixed	&Fixed::max(const Fixed &fixed1, const Fixed &fixed2)
{
	if (fixed1 >= fixed2)
		return (fixed1);
	return (fixed2);
}