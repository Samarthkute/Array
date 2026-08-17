#include <stdio.h>

void main(){

	int size,num,a;

	printf("Enter size of array :\n");
	scanf("%d",&size);

	int arr[size];
	int copy[size];

	printf("Enter elements : \n");
	
	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);
		copy[i] = arr[i];

	}

	for(int i = 0;i < size;i++){

		for(int j = i+1;j < size;j++){

			if(copy[i] > copy[j]){

				a = copy[i];
				copy[i] = copy[j];
				copy[j] = a;

			}

		}

	}

	printf("Enter number : ");
	scanf("%d",&num);

	printf("%d smallest element in the given array is %d\n",num,copy[num-1]);

}
