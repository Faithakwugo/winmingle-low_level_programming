#include <stdlib.h>
#include "main.h"
char **strtow(char *str){
	int i,count = 0, in_word = 0;
	char *ptr;
	if(str == NULL || str == ""){
		return NULL;
	}
	for(i = 0; str[i] != '\0'; i++){
		if(str[i] != ' ' && !in_word){
			in_word = 1;
			count++;
		}
		else if(str[i] == ' '){
			in_word = 0;
		}
		return (count);
	}
	ptr = malloc(len * sizeof(*ptr));
	for(i = 
