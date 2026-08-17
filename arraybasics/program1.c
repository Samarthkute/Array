#include<stdio.h>

void main(){

	int n;

	printf("Enter the size of an array : ");
	scanf("%d",&n);

	int arr[n];

	for(int i = 0;i < n;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < n;i++){

		if(i % 2 == 0){

			printf("%d\t",arr[i]);

		}

	}

	printf("\n");

}
