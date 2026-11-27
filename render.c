#include <stdio.h>
#include "constants.h"
#include "player.h"

//                     24 start                                                                        104 end
char gameFrameEnd[] = "+-------------------------------------------------------------------------------+";
char gameFrameMid[] = "|                                                                               |";

char clearScreen[] = "\033[2J";

void resetCursor(){
	printf("\033[1;1H");
}
void restCursor() {
	printf("\033[%d;%dH", SCREEN_HEIGHT + 3, 1);
}

void moveCursor(int row, int col){
	int y = 1 + SCREEN_HEIGHT - row;
	int x = 1 + col;
	printf("\033[%d;%dH", y, x);
	// printf("Moved to %d, %d", x, y);
}

void printFrame() {
	printf("%s", clearScreen);
	resetCursor();
	printf("%s\n", gameFrameEnd);
	for(int i=0; i< SCREEN_HEIGHT; i++){
		printf("%s\n", gameFrameMid);
	}
	printf("%s\n", gameFrameEnd);
}

void printPlayer(){
	moveCursor(player_y, player_x);
	printf("%s", player_sprite);
}


