#include "../includes/Animal.hpp"
#include <iostream>

Animal::Animal(): _type("empty")
{
	std::cout << "Animal constructor call\n";
}

Animal::Animal(const Animal &a): _type(a._type)
{
	std::cout << "Animal copy constructor call\n";
}

Animal	&Animal::operator=(const Animal &a)
{
	if (this == &a)
		return(*this);
	this->_type = a._type;
	std::cout << "Animal operator= call\n";
	return (*this);
}

Animal::~Animal()
{
	std::cout << "Animal destructor call\n";
}

void	Animal::makeSound() const
{
	std::cout << "no sound...\n";
}

std::string	Animal::getType() const
{
	return (this->_type);
}
