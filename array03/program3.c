#include <stdio.h>

void main(){

	int size1,size2,sum1 = 0,sum2 = 0;

	printf("Enter the size of array 1 : ");
	scanf("%d",&size1);

	int arr1[size1];

	printf("Enter the elements :\n");

	for(int i = 0;i < size1;i++){

		scanf("%d",&arr1[i]);

	}

	printf("----------------------------\n");

	printf("Enter the size of array 2 : ");
	scanf("%d",&size2);

	int arr2[size2];

	printf("Enter the elements : \n");

	for(int i = 0;i < size2;i++){

		scanf("%d",&arr2[i]);

	}

	for(int i = 0;i < size1;i++){

		sum1 += arr1[i];

	}

	for(int i = 0;i < size2;i++){

		sum2 += arr2[i];

	}

	if(sum1 == sum2){

		printf("The sum of both arrays is the same\n");

	}else{

		printf("The sum of both arrays are not equal\n");

	}

}
