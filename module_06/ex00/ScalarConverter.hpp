#pragma once

#include <iostream>
#include <string>
#include <cctype>
#include <climits>
#include <cmath>
#include <cstdlib>
#include <iomanip>
#include <cerrno>

class ScalarConverter {
	private:
		ScalarConverter(void);
		ScalarConverter(const ScalarConverter &other);
		ScalarConverter& operator=(const ScalarConverter &other);
		~ScalarConverter(void);

		static bool	is_char(const std::string &input);
		static void	convert_from_char(const std::string &input);

		static bool	is_int_base(const std::string &input);
		static void	convert_from_int(const std::string &input);

		static bool	is_pseudo_literal(const std::string &input);
		static void	convert_from_pseudo_literal(const std::string &input);

		static bool	is_float(const std::string &input);
		static void	convert_from_float(const std::string &input);

		static bool	is_double(const std::string &input);
		static void	convert_from_double(const std::string &input);

	public:
		static void	convert(std::string input);
};