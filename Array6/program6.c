#include <stdio.h>

void main(){

	int size,range1,range2,count = 0;

	printf("Enter the start of the range : ");
	scanf("%d",&range1);
	printf("Enter end of the range : ");
	scanf("%d",&range2);

	printf("Enter size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter elements in the array :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

		if(range1 < arr[i] && range2 > arr[i]){

			count++;

		}

	}

	if(count > 0){

		printf("Elements of an array that fall between %d and %d : ",range1,range2);

		for(int i = 0;i < size;i++){

			if(range1 < arr[i] && range2 > arr[i]){

				printf("%d ",arr[i]);

			}

		}

	}else{

		printf("No elements of an array fall in between %d and %d",range1,range2);

	}

	printf("\n");

}
