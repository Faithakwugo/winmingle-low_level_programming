#include "main.h"
#include <stdlib.h>
#include <string.h>
char *argstostr(int ac, char **av){
	int i, len = 0;
	char *ptr;
	if(ac == 0 || av == NULL){
		return NULL;
	}
	for(i = 0; i < ac; i++){
		len += strlen(av[i]) + 1;
	}
	ptr = malloc(len + 1);
	if(ptr == NULL){
		return NULL;
	}
	len = 0;
	for(i = 0; i < ac; i++){
		strcpy(ptr + len, av[i]);
		len += strlen(av[i]);
		ptr[len++] = '\n';
	}
	ptr[len] = '\0';
	return(ptr);
}
