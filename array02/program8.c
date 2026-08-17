#include <stdio.h>

void main(){

	int size;

	printf("Enter size of array : ");
	scanf("%d",&size);

	char arr[size];

	printf("Enter elements :\n");

	getchar();

	for(int i = 0;i < size;i++){

		scanf("%c",&arr[i]);
		getchar();

	}

	for(int i = 0;i < size;i++){

		if(i % 2 == 0){

			printf("%c | ",arr[i]);

		}

	}

	printf("\n");

}
