#include "Serializer.hpp"

Serializer::Serializer(void){}

Serializer::Serializer(const Serializer &other) 
{
    (void)other;
}

Serializer	&Serializer::operator=(const Serializer &other)
{
    (void)other;
	return (*this);
}
Serializer::~Serializer(void) { }

uintptr_t    Serializer::serialize(Data* ptr) {
    uintptr_t   res = reinterpret_cast<uintptr_t>(ptr);
    return (res);
}

Data*		Serializer::deserialize(uintptr_t raw) {
    Data    *res = reinterpret_cast<Data*>(raw);
    return (res);
}