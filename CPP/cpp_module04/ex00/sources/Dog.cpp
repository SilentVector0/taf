#include "../includes/Dog.hpp"
#include <iostream>

Dog::Dog(): Animal()
{
	this->_type = "Dog";
	std::cout << "Dog constructor call\n";
}

Dog::Dog(const Dog &d): Animal(d)
{
	std::cout << "Dog copy constructor call\n";
}

Dog	&Dog::operator=(const Dog &d)
{
	if (this == &d)
		return (*this);
	Animal::operator=(d);
	std::cout << "Dog operator= call\n";
	return (*this);
}

Dog::~Dog()
{
	std::cout << "Dog destructor call\n";
}

void	Dog::makeSound() const
{
	std::cout << "Woof\n";
}
