#include <stdio.h>

void main(){

	int size,num = 0,count = 0;

	printf("Enter size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < size;i++){

		if(arr[i] > num){

			count++;

		}

		num = arr[i];

	}

	if(count == size){

		printf("This is an increasing array\n");

	}else{

		printf("This is not an increasing array\n");

	}

}
