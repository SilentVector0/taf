#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>

class Animal
{
	public:
		Animal();
		Animal(const Animal &a);
		Animal &operator=(const Animal &a);
		virtual			~Animal();
		virtual void	makeSound() const = 0;
		std::string		getType() const;

	protected:
		std::string _type;
};

#endif
