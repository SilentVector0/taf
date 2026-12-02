CXX = c++
NAME = Animal
CXXFLAGS = -Wall -Werror -Wextra -std=c++98
SRCS = sources/Animal.cpp sources/Cat.cpp sources/Dog.cpp sources/main.cpp\
		sources/WrongAnimal.cpp sources/WrongCat.cpp sources/Brain.cpp
OBJS = $(SRCS:.cpp=.o)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) $< -c -o $@

all : $(NAME)

$(NAME) : $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

clean :
	rm -f $(OBJS)

fclean :
	rm -f $(OBJS)
	rm -f $(NAME)

re : fclean
	$(MAKE) all
