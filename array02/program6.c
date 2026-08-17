#include <stdio.h>

void main(){

	int size;

	printf("Enter size of array : ");
	scanf("%d",&size);

	float arr[size];

	printf("Enter the heights :\n");

	for(int i = 0;i < size;i++){

		scanf("%f",&arr[i]);

		if(arr[i] > 6 || arr[i] < 5.5){

			printf("Height shall not be greater than 6ft and less than 5.5ft\n");
			printf("Re-enter the height value :\n");
			scanf("%f",&arr[i]);

		}

	}

	printf("---------------------\n");
	printf("Printing valid height :\n");

	for(int i = 0;i < size;i++){

		printf("%f\n",arr[i]);

	}

}
