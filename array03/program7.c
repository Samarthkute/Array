#include <stdio.h>

void main(){

	int size1,size2;

	printf("Enter the size of array 1 : ");
	scanf("%d",&size1);

	int arr1[size1];

	printf("Enter the elements : \n");

	for(int i = 0;i < size1;i++){

		scanf("%d",&arr1[i]);

	}

	printf("----------------------------\n");

	printf("Enter the size of array 2 : ");
	scanf("%d",&size2);

	int arr2[size2];

	printf("Enter the elements :\n");

	for(int i = 0;i < size2;i++){

		scanf("%d",&arr2[i]);

	}

	int arr3[size1+size2];

	for(int i = 0;i < size1+size2;i++){

		if(i < size1){
			
			arr3[i] = arr1[i];

		}else{

			arr3[i] = arr2[i-size1];

		}

	}

	printf("Array 3 : ");

	for(int i = 0;i < size1+size2;i++){

		printf("%d | ",arr3[i]);

	}

	printf("\n");

}
