CC := g++
CFLAGS := -Wall -Werror -Wextra -std=c++17
test_flags=--coverage

.PHONY: all clean test

all: MyMatrix.a

build: myMatrix.cpp
	$(CC) $(CFLAGS) -c -lstdc++ myMatrix.cpp -o MyMatrix.o

MyMatrix.a: build
	ar rcs MyMatrix.a MyMatrix.o
	ranlib MyMatrix.a

clean:
	rm -f *.o *.a test *.gcda *.gcno *.gcov mymatrix.info
	rm -rf report 

rebuild: clean all

leaks: test
	valgrind --leak-check=full ./test

test: 
	$(CC) $(CFLAGS) $(test_flags) myMatrix.cpp test.cpp -o test -lgtest -lgmock -pthread
	./test

gcov_report: clean test
	lcov -t "test" -o mymatrix.info --no-external -c -d .
	genhtml -o report mymatrix.info
	#$(open) ./report/index.html

clang-format:
	clang-format -i *.cpp

clang-check:
	clang-format -n *.cpp

