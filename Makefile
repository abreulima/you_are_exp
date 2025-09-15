all:
	g++ main.cpp -o game.exe -lSDL3

run:
	game.exe

clean:
	rm game