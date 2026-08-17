#include <stdio.h>

void main(){

	int size;

	printf("Enter size of array : ");
	scanf("%d",&size);

	int arr1[size],arr2[size],swap[size];

	printf("Enter elements for array 1:\n");
	
	for(int i = 0;i < size;i++){

		scanf("%d",&arr1[i]);

	}

	printf("Enter elements for array 2:\n");
	
	for(int i = 0;i < size;i++){

		 scanf("%d",&arr2[i]);

	}

	for(int i = 0;i < size;i++){

		swap[i] = arr2[i];
		arr2[i] = arr1[i];
		arr1[i] = swap[i];

	}

	printf("Array 1 : ");

	for(int i = 0;i < size;i++){

		printf("%d | ",arr1[i]);

	}

	printf("\nArray 2 : ");

	for(int i = 0;i < size;i++){

		printf("%d | ",arr2[i]);

	}

	printf("\n");

}
