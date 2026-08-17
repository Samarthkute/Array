#include <stdio.h>

void main(){

	int size;

	printf("Enter size of array : ");
	scanf("%d",&size);

	char arr[size];

	printf("Enter the elements :\n");
	getchar();

	for(int i = 0;i < size;i++){

		scanf("%c",&arr[i]);
		getchar();

	}

	printf("-----------------------------\n");

	for(int i = 0;i < size;i++){

		for(int j = 0;j <= i;j++){

			printf("%c\t",arr[j]);

		}

		printf("\n");

	}

}
