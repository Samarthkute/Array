#include <stdio.h>

void main(){

	int size;

	printf("Enter size of an array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter the child age :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

		if(arr[i] > 5){

			printf("age should not be greater than 5.Re-enter the age :\n");
			scanf("%d",&arr[i]);

		}

	}

	printf("-----------------------------\n");

	for(int i = 0;i < size;i++){

		printf("%d\n",arr[i]);

	}

}
