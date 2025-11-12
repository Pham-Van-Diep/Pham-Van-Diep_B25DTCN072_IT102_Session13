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

void findMax(int arr[], int length){
	int maxValue = arr[0];
	int maxCount=0;
	for(int i=0; i<length; i++){
		int currentCount = 0;
		for(int j=0; j<length; j++){
			if(arr[i]==arr[j]){
			currentCount++;
		} 
		}
		if(maxCount<currentCount){
			maxCount = currentCount;
			maxValue = arr[i];
		}
	}
	printf("\nSo xuat hien trong mang nhieu nhat la: %d va %d lan.",maxValue, maxCount);
}

int main(){
	int number[100], index;
	index = insertArray(number);
	findMax(number,index);
}