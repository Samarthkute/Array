#include <stdio.h>

void main(){

	int size,count = 1,prev = 0;

	printf("Enter size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter array elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < size;i++){

		if(prev > arr[i] && i != 0 ){

			count++;

		}

		prev = arr[i];

	}

	if(count == size){

		printf("This is a decreasing array\n");
	
	}else{

		printf("This is not a decreasing array\n");

	}

}
