all: bstdict

bstdict: bstdict.cc
	g++ -std=c++23 -Wall -O2 bstdict.cc -o bstdict

format:
	clang-format -i bstdict.cc

test: bstdict
	./bstdict

clean:
	rm -f bstdict
