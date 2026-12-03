#include "../includes/Animal.hpp"
#include "../includes/Dog.hpp"
#include "../includes/Cat.hpp"
#include "../includes/WrongAnimal.hpp"
#include "../includes/WrongCat.hpp"
#include "../includes/Brain.hpp"
#include <iostream>

int main()
{
	int k = 0;
	{
		const Animal* j = new Dog();
		const Animal* i = new Cat();
		delete j;
		delete i;
		std::cout << "\n" << std::endl;
	}
	{
		Animal *tab[10];
		while (k < 5)
		{
			Animal *a = new Dog();
			tab[k] = a;
			k++;
		}
		while (k < 10)
		{
			Animal *b = new Cat();
			tab[k] = b;
			k++;
		}
		k = 0;
		while (k < 10)
		{
			delete tab[k];
			k++;
		}
		std::cout << std::endl;
	}
	{
		Dog *real = new Dog();
		real->setBrain(0, "element 0");
		real->setBrain(1, "element 1");
		real->setBrain(2, "element 2");
		Dog *construCopy = new Dog(*real);
		construCopy->setBrain(0, "it's a deep copy");
		construCopy->setBrain(1, "it's a deep copy");
		construCopy->setBrain(2, "it's a deep copy");
		std::cout << real->getBrain(0) << std::endl;
		std::cout << construCopy->getBrain(0) << std::endl;
		real->operator=(*construCopy);
		real->setBrain(0, "operator also make deep copy");
		std::cout << real->getBrain(0) << std::endl;
		std::cout << construCopy->getBrain(0) << std::endl;
		std::cout << "\n" << std::endl;
		delete real;
		delete construCopy;
	}

	// c'est une classe abstraite mtn donc ces testes ne doivent pas fonctionner.
	// Animal *a = new Animal();
	// std::cout << a->getType() << std::endl;
	// Animal b;
	// std::cout << a->getType() << std::endl;

	return 0;
}
