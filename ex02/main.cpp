#include "Base.hpp"
#include <ctime>
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

#define BLUE "\033[34m"
#define RESET "\033[0m"

Base*	generate(void) {

    int r = rand() % 3;
    if (r == 0)
		return (new A());
    else if (r == 1)
		return (new B());
    else if (r == 2)
		return (new C());

	return NULL;
}

void identify(Base* p) {
	A	*option_a;
	B	*option_b;
	C	*option_c;

	option_a = dynamic_cast<A*>(p);
	if (option_a != NULL) {
		std::cout << "A" << std::endl;
		return;
	}
	option_b = dynamic_cast<B*>(p);
	if (option_b != NULL) {
		std::cout << "B" << std::endl;
		return;
	}
	option_c = dynamic_cast<C*>(p);
	if (option_c != NULL) {
		std::cout << "C" << std::endl;
		return;
	}
	std::cout << "No type detected" << std::endl;
	return;
}


void identify(Base& p) {
	// Demo for why this needs catch
	/*A	&option_a = dynamic_cast<A&>(p);
	std::cout << "it was A all along " << &option_a <<  std::endl; */
	try {
		A &option_a = dynamic_cast<A&>(p);
		std::cout << "it was A all along " << &option_a << std::endl;
		return;
	}
	catch (std::exception &c) { }
	try {
		B &option_b = dynamic_cast<B&>(p);
		std::cout << "it was B all along " << &option_b << std::endl;
		return;
	}
	catch (std::exception &c) { }
	try {
		C &option_c = dynamic_cast<C&>(p);
		std::cout << "it was C all along " << &option_c  << std::endl;
		return;
	}
	catch (std::exception &c) { }
	return;
}


int main(void) {
	srand(time(NULL)); // static_cast<insigned int>

    std::cout << BLUE << "====================   Random generation test   ====================" << RESET <<std::endl;
    for (int i = 0; i < 10; ++i) {
        Base *ptr = generate();
        std::cout << "Test " << i + 1 << ": pointer version -> ";
        identify(ptr);
        std::cout << "Test " << i + 1 << ": reference version -> ";
        identify(*ptr);
        delete ptr;
        std::cout << std::endl;
    }
    return 0;
}