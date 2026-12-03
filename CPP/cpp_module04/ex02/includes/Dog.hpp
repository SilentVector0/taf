#ifndef DOG_HPP
#define DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"
# include <string>

class Dog: public Animal
{
	public:
		Dog();
		Dog(const Dog &d);
		Dog &operator=(const Dog &d);
		virtual ~Dog();
		virtual void	makeSound() const;
		std::string	getBrain(size_t i) const;
		void		setBrain(size_t i, std::string data);

	private:
		Brain *_dogBrain;
};

#endif
