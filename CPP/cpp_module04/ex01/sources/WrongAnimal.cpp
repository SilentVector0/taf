#include "../includes/WrongAnimal.hpp"
#include <iostream>

WrongAnimal::WrongAnimal()
{
	this->_type = "WrongAnimal";
	std::cout << "WrongAnimal constructor call\n";
}

WrongAnimal::WrongAnimal(const WrongAnimal &w)
{
	this->_type = w._type;
	std::cout << "WrongAnimal copy constructor call\n";
}

WrongAnimal	&WrongAnimal::operator=(const WrongAnimal &w)
{
	if (this == &w)
		return (*this);
	this->_type = w._type;
	std::cout << "WrongAnimal operator= call\n";
	return (*this);
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal destructor call\n";
}

void	WrongAnimal::makeSound() const
{
	std::cout << "bouhhhhh it's WrongAnimal\n";
}

std::string WrongAnimal::getType() const
{
	return (_type);
}
