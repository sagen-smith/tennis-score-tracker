all: tennis

tennis: main.o TennisMatch.o TennisGame.o
	g++ -std=c++11 main.o TennisMatch.o TennisGame.o -o tennis

main.o: main.cpp TennisMatch.h TennisGame.h
	g++ -std=c++11 -c main.cpp

TennisMatch.o: TennisMatch.cpp TennisMatch.h TennisGame.h
	g++ -std=c++11 -c TennisMatch.cpp

TennisGame.o: TennisGame.cpp TennisGame.h
	g++ -std=c++11 -c TennisGame.cpp

clean:
	rm -f *.o tennis
