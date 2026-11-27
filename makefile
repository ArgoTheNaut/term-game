objects = main.o render.o

game : $(objects)
	gcc -o game $(objects)

$(objects) : constants.h

main.o : main.c
render.o : render.h

.PHONY : clean playtest

clean : 
	rm game *.o

playtest :
	make game && ./game

