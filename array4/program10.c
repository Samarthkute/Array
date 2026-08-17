#include <stdio.h>

void main(){

	int num,count = 0,x = 0;

	printf("Enter number : ");
	scanf("%d",&num);
	
	for(int i = 1;i <= num;i++){

		if(num % i == 0){

			count++;

		}

	}

	int arr[count];

	for(int i = 1;i <= num;i++){

		if(num % i == 0){

			arr[x] = i;
			x++;

		}

	}

	printf("Array of factors of %d are :\n",num);

	for(int i = 0;i < count;i++){

		printf("%d\n",arr[i]);

	}

}
