objects = main.o render.o player.o

game : $(objects)
	gcc -o game $(objects)

$(objects) : constants.h

main.o : main.c
render.o : render.h player.h
player.o : player.h

.PHONY : clean playtest

clean : 
	rm game *.o

playtest :
	make game && ./game

