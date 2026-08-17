#include <stdio.h>

void main(){

	int size,index,x;

	printf("Entr size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter array elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	printf("Enter the index value upyo which you want to print the elements :\n");
	scanf("%d",&index);

	if(index > size){

		printf("Index cannot be greater than size,Re-Enter the index value :\n");
		scanf("%d",&index);

	}

	for(int i = 0;i < index;i++){

		printf("%d | ",arr[i]);

	}

	printf("\n");

}
