#include <stdio.h>

void main(){

	int size;

	printf("Enter size of an array : ");
	scanf("%d",&size);

	if(size <= 0){

		printf("Renter the size : ");
		scanf("%d",&size);

	}

	int arr[size];

	printf("Enter array elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	printf("Here is your array :\n");

	for(int i = 0;i < size;i++){

		printf("%d\n",arr[size-i-1]);

	}

}
