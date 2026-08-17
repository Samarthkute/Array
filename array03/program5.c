#include <stdio.h>

void main(){

	int size1,size2,count = 0;

	printf("Enter size of array1 : ");
	scanf("%d",&size1);

	int arr1[size1];

	printf("Enter array elements :\n");

	for(int i = 0;i < size1;i++){

		scanf("%d",&arr1[i]);

	}

	printf("--------------------------------\n");

	printf("Enter size of array 2 : ");
	scanf("%d",&size2);

	int arr2[size2];

	printf("Enter array elements :\n");

	for(int i = 0;i < size2;i++){

		scanf("%d",&arr2[i]);

	}

	if(size1 != size2){

		printf("Size of array are not equal\n");

	}else{

		for(int i = 0;i < size1;i++){

			if(arr1[i] != arr2[i]){

				count++;

			}

		}

	}

	if(count == 0){

		printf("Both array have same elements\n");

	}else{

		printf("Both array have different elements\n");

	}


}



