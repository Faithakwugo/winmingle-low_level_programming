#include <stdio.h>
#include <stdlib.h>

int main(int argc, char* argv[]){
	if(argc != 2){
		printf("Error\n");
	}
	if(argv[1] < 0){
		printf("0\n");
		return 0;
	}
	int i,sum;
	int arr[5] = {25, 10, 5, 2, 1};
	int num = atoi(argv[1]);
	sum = 0;

	if(num > 0){
		for(i = 0; i < 5; i++){
			if(num >= arr[i]){
				num = num - arr[i];
				sum += 1;
			}
		}
	}
	printf("%d\n", sum);
}

