#include <stdio.h>

void main(){

	int size,max = 0;

	printf("Enter size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < size;i++){

		if(max < arr[i]){

			max = arr[i];

		}

	}

	printf("The largest element in array is %d\n",max);

}
