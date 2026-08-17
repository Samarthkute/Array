#include <stdio.h>

void main(){

	int size,max,min;

	printf("Enter size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	max = arr[0];
	min = arr[0];

	for(int i = 0;i < size;i++){

		if(max < arr[i]){

			max = arr[i];

		}

		if(min > arr[i]){

			min = arr[i];

		}

	}

	printf("Maximum diiference between any two element of array : %d\n",max-min);

}
