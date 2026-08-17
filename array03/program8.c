#include <stdio.h>

void main(){

	int size1,size2;

	printf("Enter size of array 1: ");
	scanf("%d",&size1);

	int arr1[size1];

	printf("Enter the elements :\n");

	for(int i = 0;i < size1;i++){

		scanf("%d",&arr1[i]);

	}

	printf("------------------------\n");

	printf("Enter the size of array 2 : ");
	scanf("%d",&size2);

	int arr2[size2];

	printf("Enter the elements : \n");

	for(int i = 0;i < size2;i++){

		scanf("%d",&arr2[i]);

	}

	int arr3[size1+size2];

	int x = 0,y = 0;

	if(size1 == size2){

		for(int i = 0;i < size1+size2;i++){

			if(i % 2 == 0){

				arr3[i] = arr1[x];
				x++;
				
			}else{
			
				arr3[i] = arr2[y];
				y++;

			}

		}

	}else if(size1 > size2){

		for(int i = 0;i < size1+size2;i++){

			if(y < size2){

				if(i % 2 == 0){

					arr3[i] = arr1[x];
					x++;

				}else{

					arr3[i] = arr2[y];
					y++;

				}

			}else if(y == size2){

				arr3[i] = arr1[x];
				x++;

			}

		}
		
		
		
	}else{

		for(int i = 0;i < size1+size2;i++){
	
			if(x < size1){

				if(i % 2 == 0){

					arr3[i] = arr1[x];
					x++;

				}else{

					arr3[i] = arr2[y];
					y++;

				}

			}else if(x == size1){

				arr3[i] = arr2[y];
				y++;

			}

		}

	}

	printf("Output : ");

	for(int i = 0;i < size1+size2;i++){

		printf("%d | ",arr3[i]);

	}

	printf("\n");

}
