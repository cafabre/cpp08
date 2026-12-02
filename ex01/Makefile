NAME = ex01

INCLUDE = -I.

FILES = main.cpp Span.cpp
CXX = c++

CXXFLAGS = -Wall -Wextra -Werror -MMD -std=c++98 $(INCLUDE)

OBJ_DIR = .obj/

OBJ = $(addprefix $(OBJ_DIR), $(FILES:.cpp=.o))
DEPD = $(addprefix $(OBJ_DIR), $(FILES:.cpp=.d))

all: $(NAME)

$(NAME): $(OBJ)
		$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

$(OBJ_DIR)%.o: %.cpp Makefile
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) -c $< -o $@

-include $(DEPD)

.PHONY: all clean fclean re

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -rf $(NAME)

re: fclean all
