#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter(void) {
	std::cout << "ScalarConverter default constructor called" << std::endl;
	return;
}

ScalarConverter::ScalarConverter(const ScalarConverter &other) {

	(void) other;
	*this = other;
	std::cout << "ScalarConverter copy constructor called" << std::endl;
	return;
}

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other) {

	(void) other;
	std::cout << "ScalarConverter copy assignment operator called" << std::endl;
	return *this;
}

ScalarConverter::~ScalarConverter(void) {
	std::cout << "ScalarConverter destructor called" << std::endl;
	return;
}


void	ScalarConverter::convert(std::string input) {

	if (input.empty()) {
		std::cerr << "Error: empty input" << std::endl;
		return;
	}
	//std::cout << input << std::endl;
	if (is_char(input))
		convert_from_char(input);
	else if (is_int_base(input))
		convert_from_int(input);
	else if (is_float(input))
		convert_from_float(input);
	else if (is_double(input))
		convert_from_double(input);
	else if(is_pseudo_literal(input))
		convert_from_pseudo_literal(input);
	else
		std::cerr << "Input does not fit any criteria" << std::endl;
	return;

}

//consider the len 3 "'c'" I like it more for char digits
bool	ScalarConverter::is_char(const std::string &input) {
	if (input.length() != 1 || isdigit(input[0]) != 0) {
		return false;
	}
	if (input[1] >=0 && input[1] <= 127)
		return true;
	return false;
}

void	ScalarConverter::convert_from_char(const std::string &input) {
	char	c = input[0];
	int 	n = static_cast<int>(c);
	float	f = static_cast<float>(c);
	double	d = static_cast<double>(c);

	if (c > 31 && c < 127)
		std::cout << "char: '" << input << "'" << std::endl;
	else
		std::cout << "char: Non displayable" << std::endl;
	std::cout << std::fixed << std::setprecision(1);
	std::cout << "int: " << n << std::endl;
	std::cout << "float: " << f << "f" << std::endl;
	std::cout << "double: " << d << std::endl;
	return;
}

bool	ScalarConverter::is_int_base(const std::string &input) {
	size_t		len = 0;
	
	if (input[0] == '+' || input[0] == '-')
		len++; 
	for (; len < input.length(); len++) {
		if (isdigit(input[len]) == 0)
			return false;
	}
	return true;
}

void	ScalarConverter::convert_from_int(const std::string &input) {
	errno = 0;
	char* endptr = NULL;
	long l_num = strtol(input.c_str(), &endptr, 10);
	if (*endptr != '\0' || errno == ERANGE) {
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << std::fixed << std::setprecision(1);
		float f = strtof(input.c_str(), NULL); 
		std::cout << "float: " << f << std::endl;
		double d = strtod(input.c_str(), NULL); 
		std::cout << "doable: " << d << std::endl;
		return;
	}

	if (l_num < INT_MIN || l_num >INT_MAX) {
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << std::fixed << std::setprecision(1);
		std::cout << "float: " << static_cast<float>(l_num) << "f" << std::endl;
		std::cout << "double: " << static_cast<double>(l_num) << std::endl;
		return;
	}

	int			int_num = static_cast<int>(l_num);

	if (int_num > 31 && int_num < 127) {
		char c = static_cast<char>(int_num);
		std::cout << "char: '" << c << "'" << std::endl;
	}
	else if ((int_num >= 0 && int_num < 32 ) ||  int_num == 127 )
		std::cout << "char: Non displayable" << std::endl;
	else
		std::cout << "char: impossible" << std::endl;

	std::cout << std::fixed << std::setprecision(1);
	std::cout << "int: " << int_num << std::endl;
	std::cout << "float: " << static_cast<float>(int_num) << "f" << std::endl;
	std::cout << "double: " << static_cast<double>(int_num) << std::endl;
	return;
}

bool	ScalarConverter::is_float(const std::string &input) {
	size_t	dot_pos = input.find('.');
	size_t	f_pos = input.find('f');

	if (dot_pos == std::string::npos || f_pos == std::string::npos) {
		//std::cout << "float is lacking f or ." << std::endl;
		return false;
	}
	if (dot_pos > f_pos || f_pos != input.length() -1) {
		//std::cout << "poorly written float" << std::endl;
		return false;
	}
	if (dot_pos != input.rfind('.'))
		return false;
	size_t	len = 0;
	if (input[len] == '+' || input[len] == '-')
		len++;
	
	int	pre_digit = 0;
	int pos_digit = 0;
	for (; len < input.length(); len++) {
		if (isdigit(input[len]) != 0)
			pre_digit++;
		if (len > dot_pos && isdigit(input[len]) != 0)
			pos_digit++;
	}
	if (pos_digit == 0 && pre_digit == 0)
		return false;
	return true;
}

void	ScalarConverter::convert_from_float(const std::string &input) {
	double	d_num = strtod(input.c_str(), NULL);
	float	f_num = static_cast<float>(d_num);
	
	if (std::isinf(f_num)) {
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: " << f_num << std::endl;
		std::cout << "double: " << d_num << std::endl;
		return; 
	}
	
	if (f_num < 0 || f_num >127 || std::isnan(f_num))
		std::cout << "char: impossible" << std::endl;
	else if (isprint(static_cast<char>(f_num)) == 0)
		std::cout << "char: Non displayable" << std::endl;
	else
		std::cout << "char: '" << static_cast<char>(f_num) << "'" << std::endl;
	if (f_num > static_cast<float> (INT_MAX) || f_num < static_cast<float>(INT_MIN) || std::isnan(f_num))
		std::cout << "int: impossible" << std::endl;
	else
		std::cout << "int: " << static_cast<int>(f_num) << std::endl;
	std::cout << std::fixed << std::setprecision(1);
	std::cout << "float: " << f_num << "f" << std::endl;
	std::cout << "double: " << d_num << std::endl;
	return;	
}

bool	ScalarConverter::is_double(const std::string &input){
    size_t	i = 0;
	size_t	dot_pos = input.find('.');

	if (dot_pos != input.rfind('.'))
		return false;
    if (input[i] == '+' || input[i] == '-')
        i++;
    for (; i < input.length(); ++i) {
        if (!isdigit(input[i]) && input[i] != '.')
            return false;
    }
    return true;
}

void	ScalarConverter::convert_from_double(const std::string &input){

    double d_num = strtod(input.c_str(), NULL);

    if (std::isinf(d_num)) {
        std::cout << "char: impossible" << std::endl;
        std::cout << "int: impossible" << std::endl;
        std::cout << "float: " << static_cast<float>(d_num) << std::endl;
        std::cout << "double: " << d_num << std::endl;
        return;
    }

    if (d_num < 0 || d_num > 127 || std::isnan(d_num))
        std::cout << "char: impossible" << std::endl;
    else if (isprint(static_cast<char>(d_num)) == 0)
        std::cout << "char: Non displayable" << std::endl;
    else
        std::cout << "char: '" << static_cast<char>(d_num) << "'" << std::endl;

    if ( d_num < INT_MIN || d_num > INT_MAX || std::isnan(d_num))
        std::cout << "int: impossible" << std::endl;
    else
        std::cout << "int: " << static_cast<int>(d_num) << std::endl;

    std::cout << std::fixed << std::setprecision(1);
	std::cout << "float: " << static_cast<float>(d_num) << "f" << std::endl;
	std::cout << "double: " << d_num << std::endl;

}


bool	ScalarConverter::is_pseudo_literal(const std::string &input) {
	std::string	pseudo_literals[6] = {"nan", "nanf", "-inff", "+inff", "-inf", "+inf"};

	for (int i = 0; i < 6; i++) {
		if (input == pseudo_literals[i])
			return true;
	}
	return false;
}

void	ScalarConverter::convert_from_pseudo_literal(const std::string &input) {

	std::string	pseudo_literals[6] = {"nan", "nanf", "-inff", "+inff", "-inf", "+inf"};

	//for sake of trying switch
	int	i = 0;
	for (; i < 6; i++) {
		if (input == pseudo_literals[i])
			break;
	}
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	switch (i) {
		case 0 : {
			std::cout << "float: " << input << "f" << "\n" << "double: " << input << std::endl;
			break; 
		}
		case 1: {
			std::cout << "float: " << input << "\n" << "double: " << "nan" << std::endl;
			break; 
		}
		case 2: {
			std::cout << "float: " << input << "\n" << "double: " << "-inf" << std::endl;
			break; 
		}
		case 3: {
			std::cout << "float: " << input << "\n" << "double: " << "+inf" << std::endl;
			break; 
		}
		case 4: {
			std::cout << "float: " << input << "f" << "\n" << "double: " << input << std::endl;
			break; 
		}
		case 5: {
			std::cout << "float: " << input << "f" << "\n" << "double: " << input << std::endl;
			break; 
		}
	}
	return;
}
