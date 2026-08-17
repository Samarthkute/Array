#include <stdio.h>

void main(){

	int size,search,count = 0;

	printf("Enter the size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter the elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	printf("Enter the search number : ");
	scanf("%d",&search);

	for(int i = 0;i < size;i++){

		if(search == arr[i]){

			printf("The search number is found at index %d\n",i);
			count++;
			break;

		}

	}
	
	if(count == 0){

		printf("The search number is not found in an array\n");

	}

}
