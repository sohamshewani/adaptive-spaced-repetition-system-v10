CXX=g++
CXXFLAGS=-Wall -Wextra -std=c++17
SRCS=$(wildcard src/*.cpp)
OBJS=$(patsubst src/%.cpp, obj/%.o, $(SRCS))
OBJ_DIR=obj/

all: build

build: $(OBJS)
	@echo 'Building executable...'
	$(CXX) $(OBJS) -o bin/adaptive_spaced_repetition_system

test: build
	@echo 'Running tests...'
	make test

%: %.o
	@$(CXX) $< -o $@ $(CXXFLAGS)

%.o: %.cpp
	@mkdir -p $(@D)
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	@echo 'Cleaning build artifacts...'
	rm -rf bin/ obj/

.PHONY: build test clean