#include <stdio.h>

void main(){

	int size,min;

	printf("Enter size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter the elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	min = arr[1];

	for(int i = 0;i < size;i++){

		if(min > arr[i]){

			min = arr[i];

		}

	}

	printf("Minimum element : %d\n",min);

}
