#ifndef WRONGCAT_HPP
#define WRONGCAT_HPP

#include "WrongAnimal.hpp"

class WrongCat: public WrongAnimal
{
	public:
		WrongCat();
		WrongCat(const WrongCat &wc);
		WrongCat &operator=(const WrongCat &wc);
		virtual ~WrongCat();
		void	makeSound() const;
};

#endif
