#include <stdio.h>

void main(){

	int size1,size2;

	printf("Enter lenght of array 1 : ");
	scanf("%d",&size1);

	int arr1[size1];

	printf("Enter array elements :\n");

	for(int i =0;i < size1;i++){

		scanf("%d",&arr1[i]);

	}

	printf("---------------------------\n");

	printf("Enter the size of array 2 : ");
	scanf("%d",&size2);

	int arr2[size2];

	printf("Enter array elements : ");

	for(int i = 0;i < size2;i++){

		scanf("%d",&arr2[i]);

	}

	if(size1 == size2){

		printf("Both array lenght are equal\n");

	}else{

		printf("Both array lenght are not equal\n");

	}

}
