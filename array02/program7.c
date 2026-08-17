#include <stdio.h>

void main(){

	int size;

	printf("Enter array size : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter array elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < size;i++){

		if(arr[i] % 2 == 0){

			arr[i] = arr[i] * arr[i];

		}

		else{

			arr[i] = arr[i] * arr[i] * arr[i];

		}

	}

	printf("-------------------------\n");

	for(int i = 0;i < size;i++){

		printf("%d\n",arr[i]);

	}

}
