#include<stdio.h>

void main(){

	int size;

	printf("Enter size : ");
	scanf("%d",&size);

	char arr[size];

	printf("Enter array elements :\n");
	getchar();

	for(int i = 0;i < size;i++){

		scanf("%c",&arr[i]);
		getchar();

	}

	printf("Printing vowels with indexed :\n");

	for(int i = 0;i < size;i++){

		if(arr[i] == 'A' || arr[i] == 'E' || arr[i] == 'I' || arr[i] == 'O' || arr[i] == 'U' || arr[i] == 'a' || arr[i] == 'e' || arr[i] == 'i' || arr[i] == 'o' || arr[i] == 'u'){

			printf("%c %d\n",arr[i],i);

		}

	}

}
