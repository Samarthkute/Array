#include <stdio.h>

int palindrome(int x){

	int temp = 0,num = x;

	while(num > 0){

	temp = temp*10 + num%10;
	num = num/10;

	}

	if(temp == x && x > 9){

		return 1;

	}else{

		return 0;
	}

}

int strong(int x){

	int sum = 0,num = x;

	while(num > 0){

		int prod = 1;

		for(int i = 1;i <= num%10;i++){

			prod *= i;

		}

		sum += prod;

		num = num/10;

	}

	if(sum == x){

		return 1;

	}else{

		return 0;

	}

}

void main(){

	int size;

	printf("Enter size of array : ");
	scanf("%d",&size);

	if(size < 0 || size > 10){

		printf("Re-enter the size :");
		scanf("%d",&size);

	}

	int arr[size];

	printf("Enter elements :\n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	printf("-------------------------\n");

	for(int i = 0;i < size;i++){

		if(palindrome(arr[i])){

			printf("%d is a palindrome number\n",arr[i]);

		}else if(strong(arr[i])){

			printf("%d is a strong number\n",arr[i]);

		}else if(arr[i] % 2 == 0){

			printf("%d is a even number\n",arr[i]);

		}else{

			printf("%d is a odd number\n",arr[i]);
		
		}

	}

}
