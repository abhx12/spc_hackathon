all:chronicle

chronicle: main.o console.o stringbuffer_class.o command.o worldstate.o player.o
	g++ -o chronicle main.o console.o stringbuffer_class.o command.o worldstate.o player.o

main.o: ./src/main.cpp
	g++ -c ./src/main.cpp -o main.o

console.o: ./src/console.cpp
	g++ -c ./src/console.cpp -o console.o

stringbuffer_class.o: ./src/stringbuffer_class.cpp
	g++ -c ./src/stringbuffer_class.cpp -o stringbuffer_class.o

command.o: ./src/command.cpp
	g++ -c ./src/command.cpp -o command.o

worldstate.o: ./src/worldstate.cpp
	g++ -c ./src/worldstate.cpp -o worldstate.o

player.o: ./src/player.cpp
	g++ -c ./src/player.cpp -o player.o

clean:
	rm *.o chronicle