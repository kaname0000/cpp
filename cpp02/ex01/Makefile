CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

NAME = Towards_a_more_usefulfixed-point_number_class
SRC = main.cpp \
	Fixed.cpp
		
		
OBJ = $(SRC:.cpp=.o)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJ)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean $(NAME)

.PHONY: clean fclean re