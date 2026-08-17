#include <stdio.h>

void main(){

	int size,even = 0,odd = 0,x = 0,y = 0;

	printf("Enter the size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter the elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);
		if(arr[i] % 2 == 0){

			even++;

		}else{

			odd++;

		}

	}

	int arr1[even];
	int arr2[odd];

	for(int i = 0;i < size;i++){

		if(arr[i] % 2 == 0){

			arr1[x] = arr[i];
			x++;

		}else{

			arr2[y] = arr[i];
			y++;

		}

	}

	printf("Even Element Array : ");

	for(int i = 0;i < even;i++){

		printf("%d ",arr1[i]);

	}

	printf("\n");

	printf("Odd Element Array : ");

	for(int i = 0;i < odd;i++){

		printf("%d ",arr2[i]);

	}

	printf("\n");

}
