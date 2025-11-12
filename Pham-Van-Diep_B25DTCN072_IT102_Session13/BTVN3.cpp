#include<stdio.h>

int reverse(int number){
	int reverseNumber = 0;
	while(number!=0){
		int digit=number%10;
		reverseNumber = reverseNumber*10+digit;
		number/=10;
	}
	return reverseNumber;
}

int main(){
	int number, digit;
	printf("Nhap vao 1 so nguyen: ");
	scanf("%d",&number);
	
	int reverse1 = reverse(number);
	printf("%d",reverse1);
}