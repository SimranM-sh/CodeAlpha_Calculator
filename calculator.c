#include<stdio.h>

int main(){
	
	int a,b,res;
	
	printf("Enter First numbar: ");
	scanf("%d",&a);
	printf("Enter Second numbar: ");
	scanf("%d",&b);
	printf("\n");
	
	printf("\n Press a number for peforming Arithmetic operations  \n\n");
	printf("1. Addition| 2. Subtraction | 3. Multiplication | 4. Division: ");
	scanf("%d", &res);
	
	switch(res){
		case 1:
			printf("Addition of both number is: %d ",a+b);
		break;
		case 2:
			printf("Subtraction of both number is: %d ",a-b);
		break;
		case 3:
			printf("Multiplication of both number is: %d ",a*b);
		break;
		case 4:
			printf("Division of both number is: %d ",a/b);
		break;
		
		default:
			printf("Enter a valid number");
		break;
		
		
	}
	
	
	return 0;
}
