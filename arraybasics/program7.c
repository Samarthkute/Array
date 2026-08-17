#include<stdio.h>

void main(){

	int size,even = 0,odd = 0;

	printf("Enter size of an array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter the elements : \n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < size;i++){

		if(i % 2 == 0){

			even += arr[i];

		}else{

			odd += arr[i];

		}

	}

	printf("Difference between even index element sum and odd indexed element is: %d\n",even-odd);

}
