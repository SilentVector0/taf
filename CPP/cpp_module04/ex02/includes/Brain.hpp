#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <string>
#include <cstddef>

class Brain
{
	public:
		Brain();
		Brain(const Brain &b);
		Brain &operator=(const Brain &b);
		~Brain();
		std::string getIdeas(size_t i) const;
		void		setIdeas(size_t i, std::string data);
	
	private:
		std::string _ideas[100];
};

#endif
