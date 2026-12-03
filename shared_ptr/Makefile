NAME = shared_ptr_tests

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++17

SOURCES = sharedPtr.cpp
OBJECTS = $(SOURCES:.cpp=.o)
HEADERS = sharedPtr.hpp sharedPtr.ipp controlBlock.hpp make_shared.hpp

.PHONY: all test clean fclean re

all: $(NAME)

$(NAME): $(OBJECTS)
	$(CXX) $(CXXFLAGS) $(LDFLAGS) $(OBJECTS) $(LDLIBS) -o $@

%.o: %.cpp $(HEADERS)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) -c $< -o $@

test: $(NAME)
	./$(NAME)

clean:
	rm -f $(OBJECTS)

fclean: clean
	rm -f $(NAME)

re:
	$(MAKE) fclean
	$(MAKE) all
