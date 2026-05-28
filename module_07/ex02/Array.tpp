#include "Array.hpp"

#define GREEN "\033[32m"
#define RESET "\033[0m"
#define RED   "\033[31m"

template <typename T>
Array<T>::Array(void) : _array(NULL), _size(0) {
	std::cout << GREEN << "Array default class constructor called" << RESET << std::endl;
}

template <typename T>
Array<T>::Array(unsigned int n) : _array(new T[n]), _size(n) {
	std::cout << GREEN << "Array full class constructor called" << RESET << std::endl;
}

template <typename T>
Array<T>::Array(const Array &other) {
	std::cout << GREEN << "Array class copy constructor called" << RESET << std::endl;
	this->_size = other._size;
	this->_array = new T[_size];
	for (size_t i = 0; i < _size; i++) {
		this->_array[i] = other._array[i];
	}
}

template <typename T>
Array<T>&	Array<T>::operator=(const Array &other) {
	std::cout << GREEN << "Array class assignment operator called" << RESET << std::endl;
	if (this != &other) {
		delete[] _array;
		this->_size = other._size;
		this->_array = new T[_size];
		for (size_t i = 0; i < _size; i++)
			this->_array[i] = other._array[i];
	}
	return *this;
}

template <typename T>
Array<T>::~Array(void) {
	std::cout << RED << "Array class destructor called" << RESET << std::endl;
	delete [] _array;
}

template <typename T>
const char*	Array<T>::ExceptionIndexOutOfBound::what() const throw() {
	return ("The index is out of bound");
}

template <typename T>
T const&	Array<T>::operator[](unsigned int i) const {
	if (i >= _size)
		throw ExceptionIndexOutOfBound();
	return (_array[i]);
}

template <typename T>
T&	Array<T>::operator[](unsigned int i) {
	if (i >= _size)
		throw ExceptionIndexOutOfBound();
	return (_array[i]);
}


template <typename T>
size_t		Array<T>::size(void) const {
	return (this->_size);
}
