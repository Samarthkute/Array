#include <stdio.h>

void main(){

	int size,count = 0;

	printf("Enter size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter the elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < size;i++){

		int num,temp = 0;

		num = arr[i];

		while(num > 0){

			temp = temp*10 + num%10;

			num = num/10;	

		}

		if(temp == arr[i]){

			count++;

		}

	}

	if(count > 0){

		printf("Array contains palimdrome number\n");

	}else{

		printf("Array doesn't contains palimdrome number\n");

	}

}
