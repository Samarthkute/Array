#include <stdio.h>

void main(){

	int size,a;

	printf("Enter size : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter elements : \n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < size;i++){

		for(int j = i+1;j < size;j++){

			if(arr[i] > arr[j]){

				a = arr[i];
				arr[i] = arr[j];
				arr[j] = a;

			}

		}

	}

	printf("------------------------\n");

	for(int i = 0;i < size;i++){

		printf("%d\n",arr[i]);

	}

}
