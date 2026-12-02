NAME = resurvive
SRC := main.cpp
OBJ := $(SRC:.cpp=.o)
CXX := g++
PKGS := vulkan glfw3
LDFLAGS := $(shell pkg-config --libs $(PKGS)) -lm
CXXFLAGS := -Wall -Wextra -Werror -std=c++98 $(shell pkg-config --cflags $(PKGS))

all : $(NAME)

$(NAME) : $(OBJ)
	$(CXX) $(OBJ) -o $(NAME) $(LDFLAGS)

%.o : %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ)

fclean : clean
	rm -rf $(NAME)

run: all
	./$(NAME)

.PHONY: all clean fclean run
