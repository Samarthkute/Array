#include<stdio.h>

void main(){

	int size,prod = 1;

	printf("Enter the size of an array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter the elements : \n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < size;i++){

		if(i % 2 == 1){

			prod *= arr[i];

		}

	}

	printf("Product of odd indxed elements is : %d\n",prod);

}
