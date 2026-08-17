#include <stdio.h>

void main(){

	int size,index;

	printf("Enter size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter the elements : \n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}
	
	printf("Enter the index : ");
	scanf("%d",&index);

	if(index < size){

		printf("The element at the give index is %d\n",arr[index]);

	}else{

		printf("The index is greater than the size of an array\n");

	}

}
