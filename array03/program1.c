#include <stdio.h>

void main(){

	int size;

	printf("Enter size of array : ");
	scanf("%d",&size);

	int arr1[size],arr2[size];

	printf("Enter array elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr1[i]);

	}

	for(int i = 0;i < size;i++){

		arr2[i] = arr1[i];
		
	}

	printf("Here is your second array :\n");

	for(int i = 0;i < size;i++){

		printf("%d\n",arr2[i]);

	}
		

}
