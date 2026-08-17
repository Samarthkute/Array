#include<stdio.h>

void main(){

	int size;

	printf("Enter size of an array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter array elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < size;i++){

		if(arr[i] % 5 == 0){

			printf("First element divisible by 5 found at indexed %d\n",i);
			break;

		}

	}

}
