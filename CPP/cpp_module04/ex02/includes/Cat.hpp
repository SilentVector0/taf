#ifndef CAT_HPP
#define CAT_HPP

#include <string>
#include "Animal.hpp"
#include "Brain.hpp"

class Cat: public Animal
{
	public:
		Cat();
		Cat(const Cat &c);
		Cat &operator=(const Cat &c);
		virtual ~Cat();
		virtual void makeSound() const;
		std::string	getBrain(size_t i) const;
		void		setBrain(size_t i, std::string data);

	private:
		Brain *_catBrain;
};

#endif
