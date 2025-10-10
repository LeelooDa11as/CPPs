#pragma once

#include <iostream>
#include <string>


template <typename T>
void    ft_print(T const &el) {
    std::cout << "|" << el << "| " << std::endl;
}

template <typename T>
void doubleValue(T const &x) { 
    std::cout << x * 2 << " ";
}

template <typename ptrType,typename F>
void    iter(ptrType *arr, size_t arr_len, void (*f)(F const &)) {
    for (size_t i = 0; i < arr_len; i++) {
        F(arr[i]);
    }
}