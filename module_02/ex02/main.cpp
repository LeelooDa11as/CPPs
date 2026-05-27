#include "Fixed.hpp"

int	main( void )
{
	Fixed		a( 10 );
	Fixed		c( 15 );
	Fixed const	b( Fixed (5.05f) * Fixed( 2 ));
	Fixed const	d (-3);

	Fixed	&minValue1 = Fixed::min(a, c);
	std::cout << "Min value is " << minValue1 << std::endl;
	Fixed	&maxValue1 = Fixed::max(a, c);
	std::cout << "Max value is " << maxValue1 << std::endl;

	Fixed const	&minValue2 = Fixed::min(b, d);
	std::cout << "Min const value is " << minValue2 << std::endl;
	Fixed const	&maxValue2 = Fixed::max(b, d);
	std::cout << "Max const value is " << maxValue2 << std::endl;

	//std::cout << a << std::endl;
	//std::cout << b << std::endl;

	/*if (a > b)
		std::cout << "a is bigger than b" << std::endl;
	else if (a < b)
		std::cout << "b is bigger than a" << std::endl;
	if (a == b)
		std::cout << "a is the same as b" << std::endl;
	else if (a != b)
		std::cout << "a is different b" << std::endl;
	if (a >= b)
		std::cout << "a is bigger or equal than b" << std::endl;
	else if (a <= b)
		std::cout << "a is smaller or equal than b" << std::endl;
	*/
	
	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;

	std::cout << b << std::endl;

	//std::cout << Fixed::max( a, b ) << std::endl;
	
	return 0;
}