CXX ?= g++
CXXFLAGS ?= -std=c++17 -Wall -Wextra -Wpedantic -O2
.PHONY: all run docs clean
all: demo
demo: src/main.cpp src/modAlphaCipher.cpp src/modAlphaCipher.h src/cipher_error.h
	$(CXX) $(CXXFLAGS) src/main.cpp src/modAlphaCipher.cpp -o $@
run: demo
	./demo
docs:
	doxygen Doxyfile
	$(MAKE) -C docs/doxygen/latex
clean:
	$(RM) demo
	$(RM) -r docs/doxygen
