#include<stdio.h>

int sumNumber(int number=1234){
	int sum=0, digit;
	while(number!=0){
		digit = number%10;
		number /= 10;
		sum += digit;
	}
	return sum;
}

int main(){
	int number=1234;
	int sum=0;
	sum = sumNumber(number);
	printf("Sum= %d",sum);
}