#include "main.h"
#include <stdlib.h>

char *create_array(unsigned int size, char c){
	unsigned int i;
	char *ch;
	if(size == 0){
		return NULL;
	}
	ch = malloc(size * sizeof(*ch));
	if(ch == NULL){
		return NULL;
	}
	for(i = 0; i < size; i++){
		ch[i] = c;
	}
	ch[i] = c;
	return(ch);
}
