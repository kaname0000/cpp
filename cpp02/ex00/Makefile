CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

NAME = My_First_Class_in_Orthodox_Canonical_Form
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