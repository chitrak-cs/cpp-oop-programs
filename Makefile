# make check                               compile everything and run the tests
# make test                                compile and run only the tested programs
# make run P=lab/assignment-6/prob1.cpp     build one program and run it in its own folder
# make clean                               remove build/

CC ?= gcc
CXX ?= g++
CFLAGS ?= -std=gnu17 -Wall
CXXFLAGS ?= -std=c++17 -Wall

.PHONY: check test run clean

check:
	bash scripts/check.sh

test:
	bash scripts/check.sh tests

run:
	@test -f "$(P)" || { echo "Usage: make run P=path/to/program.cpp"; exit 1; }
	@mkdir -p build
	$(if $(filter %.c,$(P)),$(CC) $(CFLAGS),$(CXX) $(CXXFLAGS)) "$(P)" -o build/program -lm
	@cd "$(dir $(P))" && "$(CURDIR)/build/program"

clean:
	rm -rf build
