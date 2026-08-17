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

	printf("The count of digits of elements :\n");

	for(int i = 0;i < size;i++){

		int num,count = 0;

		num = arr[i];

		while(num > 0){

			num = num / 10;

			count++;

		}

		printf("%d\n",count);

	}

}
