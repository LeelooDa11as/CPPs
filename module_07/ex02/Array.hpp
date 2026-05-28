#pragma once

#include <iostream>
#include <string>

template <typename T>
class Array
{
    private:
        T       *_array;
        size_t  _size;

    public:
        Array(void);
        Array(unsigned int n);
        // tip try to compile int *a = new int(), then display *a
        Array(const Array &other);
        Array& operator=(const Array &other);
        ~Array();

        T const&    operator[](unsigned int i) const;
        T&          operator[](unsigned int i);
        size_t      size(void) const;

        class ExceptionIndexOutOfBound : public std::exception {
            virtual const char* what() const throw();
        };
};

#include "Array.tpp"
