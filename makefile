CXX = g++

CXXFLAGS = -std=gnu++17 -fdiagnostics-color=always -g -Wall -Wextra -Wpedantic -I/usr/include/FL 


LDLIBS = -L/usr/lib/fltk -lfltk -lXext -lX11 -lm -ldl

all: main.o lights.o
	$(CXX) $(CXXFLAGS) -o main main.o lights.o $(LDLIBS)

main.o: main.cpp
	$(CXX) $(CXXFLAGS) -c main.cpp

lights.o: lights.cpp
	$(CXX) $(CXXFLAGS) -c lights.cpp

clean:
	rm -f main main.o lights.o