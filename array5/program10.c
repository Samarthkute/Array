#include <stdio.h>

void main(){

	int size1,size2;

	printf("Enter size of array 1 : ");
	scanf("%d",&size1);

	printf("Enter size of array 2 : ");
	scanf("%d",&size2);

	int arr1[size1],arr2[size2];

	printf("Enter array elements for array 1 :\n");

	for(int i = 0;i < size1;i++){

		scanf("%d",&arr1[i]);

	}

	printf("Enter array elements for array 2 :\n");

	for(int i = 0;i < size2;i++){

		scanf("%d",&arr2[i]);

	}

	if(size1 == size2){

		int temp1[size1],temp2[size1];

		for(int i = 0;i < size1;i++){

			temp1[i] = arr1[size1-i-1];
			temp2[i] = arr2[size1-i-1];

		}

		for(int i = 0;i < size1;i++){

			arr1[i] = temp2[i];
			arr2[i] = temp1[i];

		}

		printf("Array 1 after swap : ");

		for(int i = 0;i < size1;i++){

			printf("%d | ",arr1[i]);

		}

		printf("\n");

		printf("Array 2 after swap : ");

		for(int i = 0;i < size1;i++){

			printf("%d | ",arr2[i]);

		}

		printf("\n");

	}else{

		printf("Enter same size to swap the array\n");

	}

}
