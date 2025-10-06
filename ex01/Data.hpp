#pragma once

#include <iostream>
#include <cstdint>

class Data {
	private:
	std::string	name;
	int			age;

	public:
	Data(void);
	Data(const std::string name, int age);
	Data(const Data &other);
	Data& operator=(const Data &other);
	~Data();

	std::string	getName() const;
	int			getAge() const;
};