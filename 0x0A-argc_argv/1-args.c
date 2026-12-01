#include <stdio.h>
#include "main.h"

int main(int argc, char* argv[]){
	if(argc < 2){
		printf("%d\n", 0);
	}
	else{
		printf("%d\n", argc - 1);
	}
}

