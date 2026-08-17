#include <stdio.h>

void main(){

	int size1,size2,even = 0,odd = 0;

	printf("Enter the size for array 1 : ");
	scanf("%d",&size1);

	int arr1[size1];

	printf("Enter the elements for array 1 :\n");

	for(int i = 0;i < size1;i++){

		scanf("%d",&arr1[i]);

	}

	for(int i = 0;i < size1;i++){
		
		if(i % 2 == 0){

			even += arr1[i];

		}

	}

	printf("------------------------------------\n");

	printf("Enter the size of array 2 : ");
	scanf("%d",&size2);

	int arr2[size2];

	for(int i = 0;i < size2;i++){

		scanf("%d",&arr2[i]);

	}

	for(int i = 0;i < size2;i++){
		
		if(i % 2 == 1){

			odd += arr2[i];

		}

	}

	printf("Sum of even index elements of first array = %d\n",even);

	printf("Sum of odd index elements of second array = %d\n",odd);

}
