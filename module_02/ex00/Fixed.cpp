#include "Fixed.hpp"

Fixed::Fixed( void ){
	std::cout << "Default constructor called" << std::endl;
	this->_fixedValue = 0; //stated in PDF
	return;
}

//to create a new object based on already existing object
Fixed::Fixed(const Fixed &base){
	std::cout << "Copy constructor called" << std::endl;
	this->_fixedValue = base.getRawBits();

	return;
}

//when existing object is assigned the value of another existing object
Fixed &Fixed::operator=(Fixed const &other) {
	std::cout << "Assignation operator called" << std::endl;
	if (this != &other) {
		_fixedValue = other.getRawBits();
	}
	return (*this);
}

Fixed::~Fixed( void ){
	std::cout << "Destructor called" << std::endl;
	return;
}

int	Fixed::getRawBits( void ) const{
	std::cout << "getRawBits member function called " << std::endl;
	return (this->_fixedValue);
}

void	Fixed::setRawBits( int const raw ) {
	std::cout << "setRawBits member function called" << std::endl;
	this->_fixedValue = raw;
}


