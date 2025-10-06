#include "Serializer.hpp"
#include "Data.hpp"

int	main(void) {
	Data *client = new Data("Nancy", 20);

	std::cout << "Pointer -> " << client << " name and age " << client->getName() << " " << client->getAge() << std::endl;
	uintptr_t	test = Serializer::serialize(client);
	//uintptr_t	test2 = (uintptr_t)client; // this works but it not considered safe
	std::cout << test << std::endl;
	//std::cout << test2 << std::endl; 
	Data	*test_ptr = Serializer::deserialize(test);
	//Data	*test2_ptr = (Data*)test2;
	std::cout << "let's see how if it is working " << test_ptr->getName() << std::endl;
	std::cout << test_ptr << " and lets check variables, name and age " << test_ptr->getName() << test_ptr->getAge() << std::endl;
	//std::cout << test2_ptr << " and lets check variables, name and age " << test2_ptr->getName() << test2_ptr->getAge() << std::endl;
	delete client;
	return (0);
}

/* cast hierachy in c-style casting
The compiler interprets it as the first cast it thinks will work, in this order:

const_cast

static_cast

static_cast + const_cast

reinterpret_cast

reinterpret_cast + const_cast
*/