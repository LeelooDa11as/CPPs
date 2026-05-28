#include "ScalarConverter.hpp"

int main(int ac, char *av[]) {
    if (ac != 2) {
        std::cerr << "Error: your input in not correct, one argument needed" << std::endl;
        return (1);
    }
    ScalarConverter::convert(av[1]);
    return (0);
}