#include "../includes/Dog.hpp"
#include "../includes/Brain.hpp"
#include <iostream>

Dog::Dog(): Animal()
{
	this->_dogBrain = new Brain();
	this->_type = "Dog";
	std::cout << "Dog constructor call\n";
}

Dog::Dog(const Dog &d): Animal(d)
{
	this->_dogBrain = new Brain(*d._dogBrain);
	std::cout << "Dog copy constructor call\n";
}

Dog	&Dog::operator=(const Dog &d)
{
	if (this == &d)
		return (*this);
	Animal::operator=(d);
	delete this->_dogBrain;
	this->_dogBrain = new Brain(*d._dogBrain);
	std::cout << "Dog operator= call\n";
	return (*this);
}

Dog::~Dog()
{
	delete this->_dogBrain;
	std::cout << "Dog destructor call\n";
}

void	Dog::makeSound() const
{
	std::cout << "Woof\n";
}

std::string	Dog::getBrain(size_t i) const
{
	return (_dogBrain->getIdeas(i));
}

void	Dog::setBrain(size_t i, std::string data)
{
	_dogBrain->setIdeas(i, data);
}
