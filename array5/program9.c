#include <stdio.h>

void main(){

	int size1,size2,count = 0;

	printf("Enter size of array 1 : ");
	scanf("%d",&size1);

	int arr1[size1];

	printf("Enter the elements :\n");

	for(int i = 0;i < size1;i++){

		scanf("%d",&arr1[i]);

	}

	printf("Enter size of array 2 : ");
	scanf("%d",&size2);

	int arr2[size2];

	printf("Enter the elements :\n");

	for(int i = 0;i < size2;i++){

		scanf("%d",&arr2[i]);

	}

	for(int i = 0;i < size2;i++){

		for(int j = 0;j < size1;j++){

			if(arr1[j] == arr2[i]){

				count++;

			}

		}

	}

	int arr[count];
	int x = 0;

	for(int i = 0;i < size2;i++){

		for(int j = 0;j < size1;j++){

			if(arr1[j] == arr2[i]){

				arr[x] = arr2[i];
				x++;

			}

		}

	}

	printf("---------------------------\n");

	for(int i = 0;i < count;i++){

		printf("%d\n",arr[i]);

	}

}
