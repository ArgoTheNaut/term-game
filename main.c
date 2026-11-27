// import <stdio.h>

#include <stdio.h>

int SCREEN_WIDTH = 80; // chars
int SCREEN_HEIGHT = 15; // chars

//                     24 start                                                                        104 end
char gameFrameEnd[] = "+-------------------------------------------------------------------------------+";
char gameFrameMid[] = "|                                                                               |";

void printFrame() {
	printf("%s\n", gameFrameEnd);
	for(int i=0; i< SCREEN_HEIGHT; i++){
		printf("%s\n", gameFrameMid);
	}
	printf("%s\n", gameFrameEnd);
}

int main(int argc, char** argv) {
	// printf("Hello World\n");
	printFrame();
	return 0;
}


