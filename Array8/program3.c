#include <stdio.h>

void main(){

	int size1,size2;

	printf("Enter size of array 1 : ");
	scanf("%d",&size1);

	int arr1[size1];

	printf("Enter elements : \n");

	for(int i = 0;i < size1;i++){

		scanf("%d",&arr1[i]);

	}

	printf("Enter size of array 2 : ");
	scanf("%d",&size2);

	int arr2[size2];

	printf("Enter elements : \n");

	for(int i = 0;i < size2;i++){

		scanf("%d",&arr2[i]);

	}

	if(size1 == size2){

		printf("Differnce between the corresponding element is : \n");

		for(int i = 0;i < size1;i++){

			printf("%d\n",arr1[i]-arr2[i]);

		}

	}else{

		printf("Invalid size\n");

	}

}
