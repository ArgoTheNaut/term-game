objects = main.o 

game : $(objects)
	gcc -o game $(objects)

main.o : main.c

.PHONY : clean playtest

clean : 
	rm game *.o

playtest :
	make game && ./game

