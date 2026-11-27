#include <stdio.h>
#include <unistd.h>
#include "render.h"

int main(int argc, char** argv) {
	printFrame();
	sleep(1);
	printPlayer();
	sleep(1);
	restCursor();
	return 0;
}

