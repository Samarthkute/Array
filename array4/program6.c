#include <stdio.h>

void main(){

	int size;

	printf("Enter the size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter the elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	printf("The sum of digits of elements :\n");

	for(int i = 0;i < size;i++){

		int num,sum = 0;

		num = arr[i];

		while(num > 0){

			sum = sum + (num % 10);

			num = num/10;

		}

		printf("%d\n",sum);

	}

}
