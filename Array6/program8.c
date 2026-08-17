#include <stdio.h>

void main(){

	int arr[11];

	printf("Enter array :\n");
	
	for(int i = 0;i < 11;i++){

		scanf("%d",&arr[i]);

	}

	printf("------------------\n");

	for(int i = 0;i < 11;i++){
	
		int num = arr[i],sum = 0;

		while(num > 0){

			sum += num%10;
			num = num/10;

		}

		if(sum % 2 == 0){

			printf("%d\t",arr[i]);

		}

	}

	printf("\n");

}
