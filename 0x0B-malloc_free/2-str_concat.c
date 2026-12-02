#include <stdlib.h>
#include "main.h"
char *str_concat(char *s1, char *s2){
	unsigned int i,j,len1,len2;
	char *ptr;
	if(s1 == NULL){
		s2 = "";
	}
	if(s2 == NULL){
		s2 = "";
	}
	len1 = 0;
	while(s1[len1] != '\0'){
		len1++;
	}
	len2 = 0;
	while(s2[len2] != '\0'){
		len2++;
	}
	ptr = malloc((len1 + len2 + 1) * sizeof(*ptr));
	if(ptr == NULL){
		return NULL;
	}
	for(i = 0; i < len1; i++){
			ptr[i] = s1[i];
	}
	for(j = 0; j < len2; j++){
			ptr[i + j] = s2[j];
	}
	ptr[i + j] = '\0';
	return(ptr);
}
