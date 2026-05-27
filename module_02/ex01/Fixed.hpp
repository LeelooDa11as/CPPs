#ifndef FIXED_HPP
#define	FIXED_HPP

#include <iostream>
#include <cmath>

class	Fixed 
{
	public:
	Fixed( void );
	Fixed( const int num );
	Fixed ( const float num );
	Fixed( Fixed const &base );
	Fixed &operator=( Fixed const &other);
	~Fixed( void );

	int		getRawBits( void ) const;
	void	setRawBits( int const raw );
	float	toFloat( void ) const;
	int		toInt( void )const;


	private:
	int					_fixedValue;
	static const int	_fractionalBits = 8;

};

std::ostream& operator<<(std::ostream &out, const Fixed &other);

#endif