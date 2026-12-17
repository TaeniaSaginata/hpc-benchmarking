SHELL=/bin/sh

.PHONY: help build install clean compileflags

all: clean compileflags build

TARGET := solver
CXXFLAGS := -std=c++23 -Wall -Wextra -Idir

PRJ_ROOT := $(dirname $(realpath $(firstword $(MAKEFILE_LIST))))
PRJ_ROOT := $(or $(PRJ_ROOT),.)

help:
	@echo "hpc-benchmarking"

build:
	mkdir -p $(PRJ_ROOT)/build/solvers

	cp -r $(PRJ_ROOT)/solvers/*.h $(PRJ_ROOT)/build/solvers/

	$(CXX) $(CXXFLAGS) \
		-c $(PRJ_ROOT)/solvers/NaiveJacobiSolver.cpp \
		-o $(PRJ_ROOT)/build/solvers/NaiveJacobiSolver.o

	$(CXX) $(CXXFLAGS) \
		-c $(PRJ_ROOT)/main.cpp \
		-o $(PRJ_ROOT)/build/$(TARGET).o

	$(CXX) $(CXXFLAGS) \
		$(PRJ_ROOT)/build/$(TARGET).o \
		$(PRJ_ROOT)/build/solvers/NaiveJacobiSolver.o \
		-o $(PRJ_ROOT)/build/$(TARGET)

install:
	chmod +x $(PRJ_ROOT)/build/$(TARGET)

clean:
	rm -rf $(PRJ_ROOT)/build

# needed to configure vim lsp
compileflags:
	@rm -f $(PRJ_ROOT)/compile_flags.txt
	@printf "%s\n" $(CXXFLAGS) > $(PRJ_ROOT)/compile_flags.txt
