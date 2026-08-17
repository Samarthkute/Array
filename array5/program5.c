#include <stdio.h>

void main(){

	int size,even = 0,odd = 0;

	printf("Enter the size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter the elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < size;i++){

		if(arr[i] % 2 == 0){

			even = even + (arr[i]*arr[i]);

		}else{

			odd = odd + (arr[i]*arr[i]);

		}

	}

	printf("Difference : %d\n",even-odd);

}
