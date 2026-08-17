#include <stdio.h>

void main(){

	int size,count = 0;

	printf("Enter the size of array : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter array elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

		if(i == arr[i]){

			count++;

		}

	}

	if(count > 0){

		int sim[count];
		int x = 0;

		for(int i = 0;i < size;i++){

			if(i == arr[i]){

				sim[x] = arr[i];
				x++;

			}

		}

		printf("----------------------\n");

		for(int i = 0;i < count;i++){

			printf("%d\n",sim[i]);

		}

	}else{

		printf("----------------------------------\n");

		printf("No matching element\n");

	}

}
