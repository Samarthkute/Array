#include <stdio.h>

void main(){

	int size;

	printf("Enter size : ");
	scanf("%d",&size);

	char arr[size];
	
	printf("Enter characters : \n");
	getchar();

	for(int i = 0;i < size;i++){

		scanf("%c",&arr[i]);
		getchar();

		if(arr[i] < 96){

			arr[i] = arr[i] + 32;

		}

	}

	char a;

	for(int i = 0;i < size;i++){

		for(int j = i+1;j < size;j++){

			if(arr[i] > arr[j]){

				a = arr[i];
				arr[i] = arr[j];
				arr[j] = a;

			}

		}

	}

	printf("-------------------------\n");

	for(int i = 0;i < size;i++){

		printf("%c ",arr[i]);

	}

	printf("\n");

}
