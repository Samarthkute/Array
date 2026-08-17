#include<stdio.h>

void main(){

	int num;

	printf("Enter size of an array : ");
	scanf("%d",&num);

	int arr[num];

	printf("Enter array elements :\n");

	for(int i = 0;i < num;i++){

		scanf("%d",&arr[i]);

	}

	printf("Printing even elements :\n");

	for(int i = 0;i < num;i++){


		if(arr[i] % 2 == 0){

			printf("%d\n",arr[i]);
		
		}

	}

}
