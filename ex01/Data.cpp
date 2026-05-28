#include "Data.hpp"

Data::Data(void) : name("Default"), age(0) {
	std::cout << "Data default constructor called" << std::endl;
}

Data::Data(const std::string name, int age) : name(name), age(age) {
	std::cout << "Data full constructor called" << std::endl;
}

Data::Data(const Data &other) : name(other.name), age(other.age) {
	std::cout << "Data copy construcor called" << std::endl;
}

Data&	Data::operator=(const Data &other) {
	std::cout << "Data assignment operator called" << std::endl;
	if (this != &other) {
		name = other.name;
		age = other.age;
	}
	return *this;
}

Data::~Data(void) {
	std::cout << "Data destructor called" << std::endl;
}

std::string	Data::getName(void) const {
	return this->name;
}

int	Data::getAge(void) const {
	return this->age;
}