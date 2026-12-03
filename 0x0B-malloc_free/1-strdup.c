#include "main.h"
#include <stdlib.h>
#include <string.h>
char *_strdup(char *str){
	char *c;
	unsigned int i, len;
	if(str == NULL){
		return NULL;
	}
	len = 0;
	while(str[len] != '\0'){
		len++;
	}
	c = malloc((len + 1)* sizeof(*str));
	if(c == NULL){
		return NULL;
	}
	for(i = 0; i < len; i++){
		c[i] = str[i];
	}
	c[len] = '\0';
	return(c);
}
