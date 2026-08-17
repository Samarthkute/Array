#include<stdio.h>

void main(){

	int size,prod = 1;

	printf("Enter the size : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter array elements : \n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < size;i++){

		if(arr[i] % 2 == 1){

			prod *= arr[i];

		}

	}

	printf("Product of odd elements : %d\n",prod);

}
