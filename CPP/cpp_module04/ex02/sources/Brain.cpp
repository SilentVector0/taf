#include "../includes/Brain.hpp"
#include <iostream>

Brain::Brain()
{
	std::cout << "Brain constructor call\n";
}

Brain::Brain(const Brain &b)
{
	size_t i = 0;

	while (i < 100)
	{
		this->_ideas[i] = b._ideas[i];
		i++;
	}
	std::cout << "Brain copy constructor call\n";
}

Brain &Brain::operator=(const Brain &b)
{
	size_t i = 0;

	if (this == &b)
		return (*this);
	while (i < 100)
	{
		this->_ideas[i] = b._ideas[i];
		i++;
	}
	std::cout << "Brain operator= call\n";
	return (*this);
}

Brain::~Brain()
{
	std::cout << "Brain destructor call\n";
}

std::string	Brain::getIdeas(size_t i) const
{
	if (i >= 100)
	{
		std::cout << "error, invalid index\n";
		return ("");
	}
	return (_ideas[i]);
}

void	Brain::setIdeas(size_t i, std::string data)
{
	if (i >= 100)
	{
		std::cout << "error, invalid index\n";
		return;
	}
	_ideas[i] = data;
	return;
}
