#include <stdio.h>

void main(){

	int size;

	printf("Enter size of the array : ");
	scanf("%d",&size);

	int arr1[size],arr2[size];

	printf("Enter the character : \n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr1[i]);

	}

	for(int i = 0;i < size;i++){

		arr2[i] = arr1[size-i-1];

	}

	printf("output :\n");

	for(int i = 0;i < size;i++){

		printf("%d\n",arr2[i]);

	}

}
