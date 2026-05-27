#include "Fixed.hpp"

Fixed::Fixed( void ) {
	std::cout << "Default constructor called" << std::endl;
	this->_fixedValue = 0;
	return;
}

Fixed::Fixed (const int num) {
	std::cout << "Int constructoir called" << std::endl;
	this->_fixedValue = num << _fractionalBits;
	return;
}

Fixed::Fixed (const float num) {
	std::cout << "Float constructoir called" << std::endl;
	this->_fixedValue = roundf(num * (1 << _fractionalBits));
	return;
}

Fixed &Fixed::operator=(Fixed const &other) {
	std::cout << "Assignation operator called" << std::endl;
	if (this != &other) {
		_fixedValue = other.getRawBits();
	}
	return ( *this );
}

Fixed::Fixed(const Fixed &base) {
	std::cout << "Copy constructor called" << std::endl;
	this->_fixedValue = base.getRawBits();
	return;
}

Fixed::~Fixed( void ){
	std::cout << "Destructor called" << std::endl;
	return;
}

int	Fixed::getRawBits( void ) const{
	return ( this->_fixedValue );
}

void	Fixed::setRawBits( int const raw ) {
	this->_fixedValue = raw;
}

int	Fixed::toInt( void )const {
	return ( this->_fixedValue >> this->_fractionalBits );
}

float	Fixed::toFloat( void ) const {
	return ( this->_fixedValue / static_cast<float>(1 << this->_fractionalBits) );
}

std::ostream& operator<<(std::ostream &out, const Fixed &other) {
	out << other.toFloat();
	return ( out );
}
