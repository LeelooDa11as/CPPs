#include "iter.hpp"

int	main(void) {
	int			vinigret[6] = {3, 6, 9, 12, 15, 18};
	std::string	desserts[4] = {"TIRAMISU", "CHEESECAKE", "BROWNIE", "APPLEPIE"}; 

	::iter(&vinigret, 6, ft_print<int>);

	return (0);
}