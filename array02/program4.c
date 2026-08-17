#include <stdio.h>

void main(){

	int size,x,flag = 0;

	printf("Enter the number of students : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter students id :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	printf("Enter student id to find : ");
	scanf("%d",&x);

	for(int i = 0;i < size;i++){

		if(x == arr[i]){

			printf("id %d found at index %d\n",x,i);
			flag++;

		}

	}

	if(flag == 0){

		printf("student id not found\n");

	}


}
