NAME	=	bank_account
SRC		=	Account.cpp tests.cpp
OBJ		=	$(SRC:.cpp=.o)
CXX		=	g++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98

all: $(NAME) run

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJ)

run: $(NAME)
	@timestamp=$$(date +"%Y%m%d_%H%M%S"); \
	./$(NAME) > "$$timestamp.log";

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)
	rm -f *.log

re: fclean all