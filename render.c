#include <stdio.h>
#include "constants.h"

//                     24 start                                                                        104 end
char gameFrameEnd[] = "+-------------------------------------------------------------------------------+";
char gameFrameMid[] = "|                                                                               |";

char clearScreen[] = "\033[2J";

void moveCursor(int row, int col){
	printf("\033[%d;%dH", row, col);
}

void printFrame() {
	printf("%s", clearScreen);
	moveCursor(0,0);
	printf("%s\n", gameFrameEnd);
	for(int i=0; i< SCREEN_HEIGHT; i++){
		printf("%s\n", gameFrameMid);
	}
	printf("%s\n", gameFrameEnd);
}
