#include <stdio.h>

void main(){

	int size;

	printf("Enter size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter the numbers : \n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	printf("The index of composite numbers :\n");

	for(int i = 0;i < size;i++){

		int count = 0;

		for(int j = 1;j <= arr[i]/2;j++){

			if(arr[i] % j == 0){

				count++;

			}

		}

		if(count > 1){

			printf("%d\n",i);

		}

	}

}
