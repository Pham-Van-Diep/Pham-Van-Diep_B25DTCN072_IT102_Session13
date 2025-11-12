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

void arrangeNumber(int arr[],int length){
	int i,j;
	int temp;
	for(i=0; i<length-1; i++){
		for(j=0; j<length-1-i; j++){
			if(arr[j]>arr[j+1]){
				temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
	printf("\nMang sau khi sap xep: \n");
	for(i=0; i<length; i++){
		printf("%d\t",arr[i]);
		
	}
}

int main(){
	int number[100], index;
	index = insertArray(number);
	arrangeNumber(number,index);
}