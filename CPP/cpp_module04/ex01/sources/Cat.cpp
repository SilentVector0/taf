#include "../includes/Cat.hpp"
#include "../includes/Animal.hpp"
#include <iostream>

Cat::Cat(): Animal()
{
	this->_type = "Cat";
	this->_catBrain = new Brain();
	std::cout << "Cat constructor call\n";
}

Cat::Cat(const Cat &c): Animal(c)
{
	std::cout << "Cat copy constructor call\n";
}

Cat	&Cat::operator=(const Cat &c)
{
	if (this == &c)
		return (*this);
	Animal::operator=(c);
	std::cout << "Cat operator= call\n";
	return (*this);
}

Cat::~Cat()
{
	std::cout << "Cat destructor call\n";
}

void	Cat::makeSound() const
{
	std::cout << "meow\n";
}
