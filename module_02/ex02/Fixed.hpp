#ifndef FIXED_HPP
#define	FIXED_HPP

#include <iostream>
#include <cmath>

class	Fixed 
{
	public:
	Fixed( void );
	Fixed( const int num );
	Fixed( const float num );
	Fixed( const Fixed &base );
	Fixed &operator=( const Fixed &other);
	~Fixed( void );

	Fixed	operator+(const Fixed	&other) const;
	Fixed	operator-(const Fixed &other) const;
	Fixed	operator*(const Fixed	&other) const;
	Fixed	operator/(const Fixed &other) const;

	bool	operator>(const Fixed &other) const;
	bool	operator<(const Fixed &other) const;
	bool	operator>=(const Fixed &other) const;
	bool	operator<=(const Fixed &other) const;
	bool	operator==(const Fixed &other) const;
	bool	operator!=(const Fixed &other) const;

	Fixed	&operator++( void );
	Fixed	&operator--( void );
	Fixed	operator++( int );
	Fixed	operator--( int );
	
	// Functions
	int				getRawBits( void ) const;
	void			setRawBits( int const raw );
	float			toFloat( void ) const;
	int				toInt( void )const;
	//static means that these functions belong to the class itself
	// &maxValue = Fixed::max(f1, f2) no need for Fixed.max
	static			Fixed &max(Fixed &a, Fixed &b);
	static const	Fixed &max(const Fixed &a, const Fixed &b);
	static			Fixed &min(Fixed &a, Fixed &b);
	static const	Fixed &min(const Fixed &a, const Fixed &b);

	




	private:
	int					_fixedValue;
	static const int	_fractionalBits = 8;

};

std::ostream& operator<<(std::ostream &out, const Fixed &other);

#endif