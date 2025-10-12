#include "Array.hpp"
#define BLUE    "\033[34m"
#define RESET   "\033[0m"

// constructors and deep memory copies
void	test1(void) {
	std::cout << BLUE << "---------- TEST: 1 CONSTRUCORS AND COPIES ----------" << RESET << std::endl;

	Array<int>	arr_int(7);
	int			n = 1;

	for (size_t i = 0; i < arr_int.size(); i++) {
		arr_int[i] = n;
		std::cout << arr_int[i] << std::endl;
		n++;
	}

	std::cout << BLUE << "---------- Trying pointer and copy constructor ----------" << RESET << std::endl;

	Array<int>	*arr_int_ptr = new Array<int>(arr_int);
	for (size_t i = 0; i < arr_int_ptr->size(); i++) {
		std::cout << arr_int[i] << std::endl;
		n++;
	}

	std::cout << BLUE << "---------- Copy constructor deep memory ----------" << RESET << std::endl;
	n = 10;
	for (size_t i = 0; i < arr_int_ptr->size(); i++) {
		(*arr_int_ptr)[i] = n;
		std::cout << "original value -> " << arr_int[i] << std::endl;
		std::cout << "ptr value -> "<< (*arr_int_ptr)[i] << std::endl;
		n++;
	}

	std::cout << BLUE << "---------- Assignation operator ----------" << RESET << std::endl;
	Array<int>	pop;
	pop = *arr_int_ptr;

	for (size_t i = 0; i < pop.size(); i++)
		std::cout << pop[i] << std::endl;
	
	std::cout << BLUE << "---------- Assignation deep memory ----------" << RESET << std::endl;
	n = 20;
	for (size_t i = 0; i < arr_int_ptr->size(); i++) {
		pop[i] = n;
		std::cout << "ptr value -> "<< (*arr_int_ptr)[i] << std::endl;
		std::cout << "pop value -> " << pop[i] << std::endl;
		n++;
	}

	delete arr_int_ptr;
	return;
}

void	test2(void) {
	std::cout << BLUE << "---------- TEST: 2 CONST ARRAY ----------" << RESET << std::endl;

	Array<std::string>	arr_str(3);
	arr_str[0] = "hello";
	arr_str[1] = "42";
	arr_str[2] = "school";

	std::cout << GREEN << "Original (non-const) array values:" << RESET << std::endl;
	for (size_t i = 0; i < arr_str.size(); i++)
		std::cout << arr_str[i] << std::endl;

	std::cout << BLUE << "\nCreating const Array from non-const one..." << RESET << std::endl;
	const Array<std::string> const_arr(arr_str);

	std::cout << GREEN << "Const array values:" << RESET << std::endl;
	for (size_t i = 0; i < const_arr.size(); i++)
		std::cout << const_arr[i] << std::endl;

	std::cout << BLUE << "\nTrying to access elements of const Array" << RESET << std::endl;
	try {
		std::cout << "const_arr[1] = " << const_arr[1] << std::endl;
		std::cout << "const_arr[3] = " << const_arr[3] << std::endl;
	} catch (std::exception &e) {
		std::cout << RED << "Exception caught: " << e.what() << RESET << std::endl;
	}

	std::cout << BLUE << "---------- TEST: Empry Array ----------" << RESET << std::endl;

	Array<int> empty;
	std::cout << "Size = " << empty.size() << std::endl;
	try {
		std::cout << empty[0] << std::endl;
	}

	catch (std::exception &e) {
	std::cout << RED << "Exception caught: " << e.what() << RESET << std::endl;
	}

	return;
}


int	main(void) {
	test1();
	test2();
	
	return (0);
}