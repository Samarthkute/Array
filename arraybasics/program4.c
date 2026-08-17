#include<stdio.h>

void main(){

	int size,prod = 1;

	printf("Enter size of an array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter the elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < size;i++){

		if(arr[i] % 2 == 0){

			prod *= arr[i];

		}

	}

	printf("Product of even elements : %d\n",prod);

}
