#include <stdio.h>

void main(){

	int arr1[4],arr2[4],count;

	printf("Enter first array elements :\n");

	for(int i = 0;i < 4;i++){

		scanf("%d",&arr1[i]);

	}

	printf("Enter second array elements :\n");

	for(int i = 0;i < 4;i++){

		scanf("%d",&arr2[i]);

	}

	printf("Uncommon elements :\n");

	for(int i = 0;i < 4;i++){

		count = 0;

		for(int j = 0;j < 4;j++){
			
			if(arr1[i] == arr2[j]){

				count++;

			}

		}

		if(count == 0){

			printf("%d\n",arr1[i]);

		}

	}

	for(int i = 0;i < 4;i++){

		count = 0;

		for(int j = 0;j < 4;j++){

			if(arr2[i] == arr1[j]){

				count++;

			}

		}

		if(count == 0){

			printf("%d\n",arr2[i]);

		}

	}

}
