CXX=g++
CXXFLAGS=-g

all:chronicle

chronicle: main.o console.o stringbuffer_class.o
	${CXX} ${CXXFLAGS} -o chronicle main.o console.o stringbuffer_class.o

main.o: ./src/main.cpp
	${CXX} ${CXXFLAGS} -c ./src/main.cpp -o main.o

console.o: ./src/console.cpp
	${CXX} ${CXXFLAGS} -c ./src/console.cpp -o console.o

stringbuffer_class.o: ./src/stringbuffer_class.cpp
	${CXX} ${CXXFLAGS} -c ./src/stringbuffer_class.cpp -o stringbuffer_class.o
