#include<stdio.h>

int caculateDifferenece(int number1, int number2){
	int result = number1-number2;
	return result;
}

int caculateProduct(int number3, int number4){
	int product = number3*number4;
	return product;
}

int main(void){
	int result = caculateDifferenece(50,20);
	printf("Result= %d",result);
	int product = caculateProduct(10,20);
	printf("\nProduct= %d",product);
}