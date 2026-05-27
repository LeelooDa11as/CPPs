#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <string>

class Fixed
{
	public:
	Fixed( void );
	Fixed( Fixed const &base ); // const keep our class from being modified
	Fixed &operator=( Fixed const &other );
	~Fixed( void );

	int		getRawBits( void ) const;
	void	setRawBits( int const raw );

	private:
	//int to store the fixed point value
	int	_fixedValue;
	//it stores the number of fractional bits
	static const int _fractionalBits = 8;

};

#endif