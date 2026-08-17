#include<stdio.h>

void main(){

	int n,sum = 0;

	printf("Enter size of an array : ");
	scanf("%d",&n);

	int arr[n];

	for (int i = 0;i < n;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < n;i++){

		if(i % 2 == 0){

			sum += arr[i];

		}

	}

	printf("Sum of even indexed elements : %d\n",sum);

}
