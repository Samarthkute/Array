#include <stdio.h>

void main(){

	int size,count = 0;

	printf("Enter size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter array elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < size;i++){

		int fact = 1,num,strong = 0;

		num = arr[i];

		while(num > 0){

			fact = 1;

			for(int j = 1;j <= num%10;j++){

				fact *= j;	

			}

			strong += fact;

			num = num/10;

		}

		if(arr[i] == strong){

			count++;

		}

	}

	if(count > 0){

		printf("Array contains strong number\n");

	}else{

		printf("Array doesn't contains strong number\n");

	}

}
