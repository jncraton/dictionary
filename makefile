all: bst_dict

bst_dict: bst_dict.cc
	g++ -std=c++23 -Wall -O2 bst_dict.cc -o bst_dict

format:
	clang-format -i bst_dict.cc

test: bst_dict
	./bst_dict

clean:
	rm -f bst_dict
