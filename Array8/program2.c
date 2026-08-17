#include <stdio.h>

void main(){

	int size,even = 0,odd = 0;

	printf("Enter size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter elements : \n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	for(int i = 0;i < size;i++){

		if(arr[i] % 2 == 0){

			even += arr[i]*arr[i];

		}else{

			odd *= arr[i]*arr[i];

		}

	}

	printf("Difference between sum of even squares and sum of odd squares is %d\n",even-odd);

}
