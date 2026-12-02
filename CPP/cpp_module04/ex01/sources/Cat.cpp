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
	this->_catBrain = new Brain(*c._catBrain);
	std::cout << "Cat copy constructor call\n";
}

Cat	&Cat::operator=(const Cat &c)
{
	if (this == &c)
		return (*this);
	Animal::operator=(c);
	delete this->_catBrain;
	this->_catBrain = new Brain(*c._catBrain);
	std::cout << "Cat operator= call\n";
	return (*this);
}

Cat::~Cat()
{
	delete this->_catBrain;
	std::cout << "Cat destructor call\n";
}

void	Cat::makeSound() const
{
	std::cout << "meow\n";
}

std::string	Cat::getBrain(size_t i) const
{
	return (_catBrain->getIdeas(i));
}

void	Cat::setBrain(size_t i, std::string data)
{
	_catBrain->setIdeas(i, data);
}
