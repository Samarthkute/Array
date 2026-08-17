#include <stdio.h>

void main(){

	int size;

	printf("Enter size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter the elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	printf("------------------------------\n");

	for(int i = 0;i < size;i++){

		int fact = 1;

		for(int j = 1;j <= arr[i];j++){

			fact *= j;

		}

		printf("%d\n",fact);

	}

}
