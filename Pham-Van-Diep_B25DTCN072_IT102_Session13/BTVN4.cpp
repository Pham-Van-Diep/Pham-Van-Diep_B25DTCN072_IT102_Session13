#include<stdio.h>

int insertArray(int arr[]){
	int length ;
	printf("Nhap vao so phan tu mang: ");
	scanf("%d",&length);
	int sum = 0;
	for(int i=0; i<length; i++){
		printf("arr[%d]= ",i);
		scanf("%d",&arr[i]);
	}
	printf("Nhap mang thanh cong");
	return length;
}

int caculateSum(int arr[], int length){
	int sum = 0;
	for(int i=0; i<length; i++){
		sum+=arr[i];
	}
	return sum;
}

int main(){
	int number[100], index, sumNumber;
	index = insertArray(number);
	sumNumber = caculateSum(number,index);
	printf("\nTong cac phan tu la: %d",sumNumber);
}