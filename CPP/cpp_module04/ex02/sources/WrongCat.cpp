#include "../includes/WrongCat.hpp"
#include <iostream>

WrongCat::WrongCat(): WrongAnimal()
{
	this->_type = "WrongCat";
	std::cout << "WrongCat constructor call\n";
}

WrongCat::WrongCat(const WrongCat &wc): WrongAnimal(wc)
{
	std::cout << "WrongCat copy constructor call\n";
}

WrongCat	&WrongCat::operator=(const WrongCat &wc)
{
	if (this == &wc)
		return (*this);
	WrongAnimal::operator=(wc);
	std::cout << "WrongCat operator= call\n";
	return (*this);
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat destructor call\n";
}

void	WrongCat::makeSound() const
{
	std::cout << "who am i ? not a cat.\n";
}
