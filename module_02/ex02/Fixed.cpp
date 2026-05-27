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

//------------------- Arithmetic operands ------------------------------------------

Fixed	Fixed::operator+( const Fixed &other )const {
    std::cout << "Opperand + called" << std::endl;
	return (this->toFloat() + other.toFloat());
}

Fixed	Fixed::operator-( const Fixed &other )const {
	std::cout << "Opperand - called" << std::endl;
    return ( this->toFloat() - other.toFloat() ); 
}

Fixed	Fixed::operator*( const Fixed &other )const {
	std::cout << "Opperand - called" << std::endl;
    return ( this->toFloat() * other.toFloat() ); 
}

Fixed	Fixed::operator/( const Fixed &other )const {
	std::cout << "Opperand - called" << std::endl;
    return ( this->toFloat() / other.toFloat() ); 
}

//------------------- Relational operands -------------------------------------------

bool	Fixed::operator>( const Fixed &other )const {
	return ( this->_fixedValue > other._fixedValue  );
}

bool	Fixed::operator<( const Fixed &other )const {
	return ( this->_fixedValue < other._fixedValue );
}

bool	Fixed::operator>=( const Fixed &other )const {
	return ( this->_fixedValue >= other._fixedValue );
}

bool	Fixed::operator<=( const Fixed &other )const {
	return ( this->_fixedValue <= other._fixedValue );
}

bool	Fixed::operator==( const Fixed &other )const {
	return ( this->_fixedValue == other._fixedValue );
}

bool	Fixed::operator!=( const Fixed &other )const {
	return ( this->_fixedValue != other._fixedValue );
}

//------------------- Pre/post increment/decrement ----------------------------------

Fixed	&Fixed::operator++( void ) {
    this->setRawBits(this->getRawBits() + 1);
    return ( *this );
}

Fixed	&Fixed::operator--( void ) {
    this->setRawBits(this->getRawBits() - 1);
    return ( *this );
}

Fixed Fixed::operator++(int) {
    Fixed temp = *this;  // Copy current state
    this->setRawBits(this->getRawBits() + 1);
    return ( temp );  // Return old state
}

Fixed Fixed::operator--(int) {
    Fixed temp = *this;  // Copy current state
    this->setRawBits(this->getRawBits() - 1);
    return ( temp );  // Return old state
}

//------------------- Member Functions ----------------------------------------------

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

//------------------- Min and max ---------------------------------------------------

Fixed&			Fixed::max( Fixed &a, Fixed &b ) {
	std::cout << "Max member function called" << std::endl;
	return ( a.getRawBits() < b.getRawBits() ? b : a );
}

const Fixed&	Fixed::max( const Fixed &a, const Fixed &b ) {
	std::cout << "Const max member function called" << std::endl;
	return ( a.getRawBits() < b.getRawBits() ? b : a );
}
Fixed&			Fixed::min( Fixed &a, Fixed &b ) {
	std::cout << "Min member function called" << std::endl;
	return ( a.getRawBits() > b.getRawBits() ? b : a );
}
const Fixed&	Fixed::min( const Fixed &a, const Fixed &b ) {
	std::cout << "Const min member function called" << std::endl;
	return ( a.getRawBits() > b.getRawBits() ? b : a );
}
// ----------------------------------------------------------------------------------

std::ostream& operator<<(std::ostream &out, const Fixed &other) {
	out << other.toFloat();
	return ( out );
}
