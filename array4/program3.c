#include <stdio.h>

void main(){

	int size,count = 0;

	printf("Enter size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter the elements :\n");
	
	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < size;i++){

		int strong = 0;

		for(int j = 1;j <= arr[i]/2;j++){

			if(arr[i] % j == 0){

				strong += j;

			}

		}

		if(strong == arr[i]){

			count++;

		}

	}

	if(count > 0){

		printf("Array contains perfect number\n");

	}else{

		printf("Array doesn't contain perfect number\n");

	}

}
