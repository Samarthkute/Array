#include <stdio.h>

void main(){

	printf("arr1[] = {1,4,5,7}\n");
	printf("arr2[] = {2,3,5,8}\n");
	printf("sum = 10\n");

	int arr1[] = {1,4,5,7};
	int arr2[] = {2,3,5,8};

	int sum = 10,count = 0;

	for(int i = 0;i < 4;i++){

		for(int j = 0;j < 4;j++){

			if(arr1[i]+arr2[j] == sum){

				count++;

			}

		}

	}

	printf("Pair sum count is %d\n",count);

}
