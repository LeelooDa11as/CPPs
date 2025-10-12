#include "iter.hpp"

int	main(void) {
	int			vinigret[6] = {3, 6, 9, 12, 15, 18};
	const float	mix[4] = {5.5f, 0.6f, .8f};
	std::string	desserts[4] = {"TIRAMISU", "CHEESECAKE", "BROWNIE", "APPLEPIE"}; 

	::iter(vinigret, 6, ft_print<int>);
	::iter(desserts, 4, ft_print<std::string>);
	::iter(mix, 3, ft_print<int>);

	return (0);
}