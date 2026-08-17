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

	printf("-----------------------------\n");

	for(int i = 0;i < size;i++){

		int num,temp = 0;
		
		num = arr[i];

		while(num > 0){

			temp = temp*10 + num%10;

			num = num/10;

		}

		printf("%d | ",temp);

	}

	printf("\n");

}
